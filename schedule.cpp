#include "schedule.h"

#include <iostream>
#include <thread>
#include <chrono>
#include <syncstream>

void f(char x, int i) {
    std::this_thread::sleep_for(std::chrono::milliseconds(5));

    std::osyncstream out(std::cout);
    out << "From set " << x << " action " << i << " executed." << '\n';
}

std::array<std::vector<ScheduledTask>, NT> make_static_schedule_variant7() {
    std::array<std::vector<ScheduledTask>, NT> tasks_per_thread;

    tasks_per_thread[0].push_back({ 'a', 1, 0 });
    tasks_per_thread[0].push_back({ 'a', 3, 1 });
    tasks_per_thread[0].push_back({ 'a', 5, 2 });
    tasks_per_thread[0].push_back({ 'a', 7, 3 });
    tasks_per_thread[0].push_back({ 'c', 3, 4 });
    tasks_per_thread[0].push_back({ 'b', 8, 5 });

    tasks_per_thread[0].push_back({ 'd', 1, 6 });
    tasks_per_thread[0].push_back({ 'd', 3, 7 });
    tasks_per_thread[0].push_back({ 'd', 5, 8 });
    tasks_per_thread[0].push_back({ 'd', 7, 9 });
    tasks_per_thread[0].push_back({ 'f', 6, 10 });
    tasks_per_thread[0].push_back({ 'e', 6, 11 });
    tasks_per_thread[0].push_back({ 'g', 4, 12 });

    tasks_per_thread[0].push_back({ 'h', 1, 13 });
    tasks_per_thread[0].push_back({ 'h', 3, 14 });
    tasks_per_thread[0].push_back({ 'j', 1, 15 });
    tasks_per_thread[0].push_back({ 'j', 5, 16 });

    tasks_per_thread[1].push_back({ 'a', 2, 0 });
    tasks_per_thread[1].push_back({ 'a', 4, 1 });
    tasks_per_thread[1].push_back({ 'a', 6, 2 });
    tasks_per_thread[1].push_back({ 'c', 1, 3 });
    tasks_per_thread[1].push_back({ 'c', 4, 4 });

    tasks_per_thread[1].push_back({ 'd', 2, 6 });
    tasks_per_thread[1].push_back({ 'd', 4, 7 });
    tasks_per_thread[1].push_back({ 'd', 6, 8 });
    tasks_per_thread[1].push_back({ 'e', 3, 9 });
    tasks_per_thread[1].push_back({ 'f', 7, 10 });
    tasks_per_thread[1].push_back({ 'g', 1, 11 });
    tasks_per_thread[1].push_back({ 'g', 5, 12 });

    tasks_per_thread[1].push_back({ 'h', 2, 13 });
    tasks_per_thread[1].push_back({ 'h', 4, 14 });
    tasks_per_thread[1].push_back({ 'j', 2, 15 });
    tasks_per_thread[1].push_back({ 'i', 5, 16 });

    tasks_per_thread[2].push_back({ 'b', 1, 0 });
    tasks_per_thread[2].push_back({ 'b', 3, 1 });
    tasks_per_thread[2].push_back({ 'b', 5, 2 });
    tasks_per_thread[2].push_back({ 'c', 2, 3 });
    tasks_per_thread[2].push_back({ 'c', 5, 4 });

    tasks_per_thread[2].push_back({ 'e', 1, 6 });
    tasks_per_thread[2].push_back({ 'f', 1, 7 });
    tasks_per_thread[2].push_back({ 'f', 3, 8 });
    tasks_per_thread[2].push_back({ 'e', 4, 9 });
    tasks_per_thread[2].push_back({ 'f', 8, 10 });
    tasks_per_thread[2].push_back({ 'g', 2, 11 });
    tasks_per_thread[2].push_back({ 'g', 6, 12 });

    tasks_per_thread[2].push_back({ 'i', 1, 13 });
    tasks_per_thread[2].push_back({ 'i', 3, 14 });
    tasks_per_thread[2].push_back({ 'j', 3, 15 });

    tasks_per_thread[3].push_back({ 'b', 2, 0 });
    tasks_per_thread[3].push_back({ 'b', 4, 1 });
    tasks_per_thread[3].push_back({ 'b', 6, 2 });
    tasks_per_thread[3].push_back({ 'b', 7, 3 });
    tasks_per_thread[3].push_back({ 'c', 6, 4 });

    tasks_per_thread[3].push_back({ 'e', 2, 6 });
    tasks_per_thread[3].push_back({ 'f', 2, 7 });
    tasks_per_thread[3].push_back({ 'f', 4, 8 });
    tasks_per_thread[3].push_back({ 'f', 5, 9 });
    tasks_per_thread[3].push_back({ 'e', 5, 10 });
    tasks_per_thread[3].push_back({ 'g', 3, 11 });

    tasks_per_thread[3].push_back({ 'i', 2, 13 });
    tasks_per_thread[3].push_back({ 'i', 4, 14 });
    tasks_per_thread[3].push_back({ 'j', 4, 15 });

    return tasks_per_thread;
}
