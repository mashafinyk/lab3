// Лабораторна робота 3, варіант 7, Фіник Марії
#include <iostream>
#include <thread>
#include <vector>
#include <barrier>
#include <syncstream>

#include "schedule.h"

int main() {
    auto tasks_per_thread = make_static_schedule_variant7();

    int max_phase = 0;
    bool has_any_tasks = false;
    for (const auto& vec : tasks_per_thread) {
        for (const auto& t : vec) {
            has_any_tasks = true;
            if (t.phase > max_phase) {
                max_phase = t.phase;
            }
        }
    }

    {
        std::osyncstream out(std::cout);
        out << "Computation started." << '\n';
    }

    if (!has_any_tasks) {
        std::osyncstream out(std::cout);
        out << "Warning: schedule is empty." << '\n';
        out << "Computation finished." << '\n';
        return 0;
    }

    std::barrier sync_point(NT);

    auto worker = [&](int tid) {
        const auto& my_tasks = tasks_per_thread[tid];

        for (int phase = 0; phase <= max_phase; ++phase) {
            for (const auto& task : my_tasks) {
                if (task.phase == phase) {
                    f(task.label, task.index);
                }
            }
            sync_point.arrive_and_wait();
        }
        };

    std::vector<std::thread> workers;
    workers.reserve(NT);
    for (int tid = 0; tid < NT; ++tid) {
        workers.emplace_back(worker, tid);
    }

    for (auto& th : workers) {
        th.join();
    }

    {
        std::osyncstream out(std::cout);
        out << "Computation finished." << '\n';
    }

    return 0;
}
