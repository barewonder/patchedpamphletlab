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

void reverse_digits() {
    int n = 12345;
    int reversed = 0;
    while (n > 0) {
        reversed = reversed * 10 + (n % 10);
        n /= 10;
    }
    (void)reversed;
}

void sort_vertices_kahn_order() {
    const int n = 6;
    std::vector<std::vector<int>> adj(n);
    adj[5] = {0, 2}; adj[4] = {0, 1}; adj[2] = {3}; adj[3] = {1};
    std::vector<int> indegree(n, 0);
    for (int u = 0; u < n; ++u) for (int v : adj[u]) indegree[v]++;
    std::vector<int> ready;
    for (int v = 0; v < n; ++v) if (indegree[v] == 0) ready.push_back(v);
    std::vector<int> order;
    for (std::size_t head = 0; head < ready.size(); ++head) {
        int u = ready[head];
        order.push_back(u);
        for (int v : adj[u]) if (--indegree[v] == 0) ready.push_back(v);
    }
    int result = static_cast<int>(order.size()) == n ? 0 : -1;
    for (int v : order) result = result * 10 + v;
    (void)result;
}

void compute_sample_standard_deviation() {
    double data[] = {12.0, 15.5, 11.0, 18.2, 14.7, 16.3};
    std::size_t n = sizeof(data) / sizeof(data[0]);
    double sum = 0.0;
    for (std::size_t i = 0; i < n; ++i) sum += data[i];
    double mean = sum / static_cast<double>(n);
    double m2 = 0.0;
    for (std::size_t i = 0; i < n; ++i) m2 += (data[i] - mean) * (data[i] - mean);
    double variance = m2 / static_cast<double>(n - 1);
    double sd = variance;
    for (int it = 0; it < 25; ++it) sd = 0.5 * (sd + variance / sd);
    (void)sd;
}
