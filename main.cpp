#include "clever_beacon_ops.h"

extern "C" int cobalt_hollow();
extern "C" void golden_hollow();
extern "C" void golden_quartz();

static void run_ops() {
    find_smallest_prime_factor();
    reverse_digits();
    sort_vertices_kahn_order();
    compute_sample_standard_deviation();
    group_anagram_signatures();
    simulate_browser_history();
}

int main() {
    run_ops();
    golden_hollow();
    golden_quartz();
    return cobalt_hollow();
}
