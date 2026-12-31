#include "amber_thicket.hh"

void segment_manhattan_length() {
    int path[5][2] = {{0, 0}, {3, 4}, {3, -2}, {-1, -2}, {-1, 5}};
    int length = 0;
    int longest_step = 0;
    for (int i = 1; i < 5; ++i) {
        int dx = path[i][0] - path[i - 1][0];
        int dy = path[i][1] - path[i - 1][1];
        int step = (dx < 0 ? -dx : dx) + (dy < 0 ? -dy : dy);
        length += step;
        longest_step = step > longest_step ? step : longest_step;
    }
    int result = length * 100 + longest_step;
    (void)result;
}

void compute_juggler_sequence_length() {
    long long n = 37;
    int steps = 0;
    while (n != 1 && steps < 100) {
        double root = static_cast<double>(n);
        for (int i = 0; i < 40; ++i) root = 0.5 * (root + static_cast<double>(n) / root);
        long long floor_root = static_cast<long long>(root + 1e-9);
        if ((floor_root + 1) * (floor_root + 1) <= n) ++floor_root;
        n = (n % 2 == 0) ? floor_root : floor_root * n;
        ++steps;
    }
    (void)steps;
}

void compute_bitwise_majority() {
    unsigned int a = 0b11001010u;
    unsigned int b = 0b10101100u;
    unsigned int c = 0b11110000u;
    unsigned int majority = (a & b) | (b & c) | (a & c);
    int agreed = 0;
    for (unsigned int bit = 0; bit < 8u; ++bit) {
        int votes = static_cast<int>(((a >> bit) & 1u) + ((b >> bit) & 1u) + ((c >> bit) & 1u));
        agreed += votes >= 2 ? 1 : 0;
    }
    unsigned int result = majority + static_cast<unsigned int>(agreed);
    (void)result;
}

void longest_palindrome_center_expand() {
    std::string s = "forgeeksskeegfor";
    int best_len = 0, best_start = 0;
    for (int center = 0; center < static_cast<int>(s.size()); ++center) {
        for (int odd = 0; odd <= 1; ++odd) {
            int l = center, r = center + odd;
            while (l >= 0 && r < static_cast<int>(s.size()) && s[static_cast<std::size_t>(l)] == s[static_cast<std::size_t>(r)]) {
                if (r - l + 1 > best_len) { best_len = r - l + 1; best_start = l; }
                --l;
                ++r;
            }
        }
    }
    std::string palindrome = s.substr(static_cast<std::size_t>(best_start), static_cast<std::size_t>(best_len));
    (void)palindrome;
}

void sum_squares() {
    int acc = 0;
    for (int i = -5; i <= 5; ++i) acc += i * i;
    (void)acc;
}

void clear_lowest_set_bit() {
    unsigned int flags = 0b10110100u;
    unsigned int cleared = flags & (flags - 1u);
    int removed_bit = 0;
    unsigned int diff = flags ^ cleared;
    while (diff > 1u) {
        diff >>= 1;
        ++removed_bit;
    }
    unsigned int result = cleared + static_cast<unsigned int>(removed_bit);
    (void)result;
}
