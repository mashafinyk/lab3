#pragma once

#include <vector>
#include <array>

struct ScheduledTask {
    char label;   
    int  index;   
    int  phase;   
};

constexpr int NT = 4;

void f(char x, int i);

std::array<std::vector<ScheduledTask>, NT> make_static_schedule_variant7();
