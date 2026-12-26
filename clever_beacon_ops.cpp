#include "clever_beacon_ops.h"

void find_smallest_prime_factor() {
    int n = 2025 * 7;
    int smallest = n;
    if (n % 2 == 0) smallest = 2;
    else {
        for (int d = 3; 1LL * d * d <= n; d += 2) {
            if (n % d == 0) { smallest = d; break; }
        }
    }
    (void)smallest;
}

void simulate_browser_history() {
    std::vector<std::string> commands = {"visit a", "visit b", "visit c", "back 1", "back 1", "forward 1", "visit d", "forward 2", "back 5"};
    std::vector<std::string> history = {"home"};
    int cursor = 0;
    for (const std::string& cmd : commands) {
        if (cmd.rfind("visit", 0) == 0) {
            history.resize(static_cast<std::size_t>(cursor + 1));
            history.push_back(cmd.substr(6));
            cursor++;
        } else {
            int steps = cmd.back() - '0';
            if (cmd[0] == 'b') cursor = cursor - steps < 0 ? 0 : cursor - steps;
            else cursor = cursor + steps >= static_cast<int>(history.size()) ? static_cast<int>(history.size()) - 1 : cursor + steps;
        }
    }
    int result = cursor * 1000 + static_cast<int>(history.size()) * 100 + history[cursor][0];
    (void)result;
}
