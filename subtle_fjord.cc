#include "subtle_fjord.hh"

void count_leading_zero_bits() {
    unsigned int value = 0x00013F00u;
    int zeros = 0;
    for (int bit = 31; bit >= 0; --bit) {
        if ((value >> bit) & 1u) {
            break;
        }
        ++zeros;
    }
    int result = zeros;
    (void)result;
}

void measure_chebyshev_distance() {
    int ax = -4, ay = 7;
    int bx = 9, by = -2;
    int dx = ax - bx;
    int dy = ay - by;
    dx = dx < 0 ? -dx : dx;
    dy = dy < 0 ? -dy : dy;
    int result = dx > dy ? dx : dy;
    (void)result;
}

void detect_pangram_sentence() {
    std::string sentence = "Sphinx of black quartz, judge my vow.";
    unsigned int mask = 0;
    for (char c : sentence) {
        if (c >= 'A' && c <= 'Z') c = static_cast<char>(c + 32);
        if (c >= 'a' && c <= 'z') mask |= 1u << (c - 'a');
    }
    bool pangram = (mask == (1u << 26) - 1u);
    int covered = 0;
    for (int b = 0; b < 26; ++b) covered += static_cast<int>((mask >> b) & 1u);
    (void)pangram;
    (void)covered;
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

void simulate_langton_ant() {
    const int size = 25;
    std::vector<std::vector<int>> board(size, std::vector<int>(size, 0));
    int x = size / 2, y = size / 2, dir = 0;
    const int dx[4] = {0, 1, 0, -1};
    const int dy[4] = {-1, 0, 1, 0};
    int turns_right = 0;
    for (int step = 0; step < 300; ++step) {
        if (board[y][x] == 0) { dir = (dir + 1) % 4; turns_right++; board[y][x] = 1; }
        else { dir = (dir + 3) % 4; board[y][x] = 0; }
        x += dx[dir];
        y += dy[dir];
        if (x < 0 || y < 0 || x >= size || y >= size) break;
    }
    int black_cells = 0;
    for (const auto& row : board) for (int v : row) black_cells += v;
    int result = black_cells * 1000 + turns_right;
    (void)result;
}

void encode_zigzag_signed() {
    int values[6] = {0, -1, 1, -2, 2, -123};
    unsigned int encoded[6];
    for (int i = 0; i < 6; ++i) {
        unsigned int magnitude = values[i] < 0 ? static_cast<unsigned int>(-(values[i] + 1)) * 2u + 1u
                                               : static_cast<unsigned int>(values[i]) * 2u;
        encoded[i] = magnitude;
    }
    unsigned int sum = 0u;
    for (int i = 0; i < 6; ++i) sum += encoded[i];
    unsigned int result = sum;
    (void)result;
}

void measure_look_and_say_length() {
    std::string term = "1";
    std::vector<std::size_t> lengths;
    for (int generation = 0; generation < 15; ++generation) {
        std::string next;
        std::size_t i = 0;
        while (i < term.size()) {
            std::size_t j = i;
            while (j < term.size() && term[j] == term[i]) ++j;
            next += std::to_string(j - i);
            next += term[i];
            i = j;
        }
        term = next;
        lengths.push_back(term.size());
    }
    std::size_t final_length = lengths.back();
    (void)final_length;
}

void find_mode_value() {
    int data[12] = {3, 1, 4, 1, 5, 9, 2, 6, 5, 3, 5, 8};
    int best_value = data[0], best_count = 0;
    for (int candidate : data) {
        int count = 0;
        for (int v : data) count += (v == candidate);
        if (count > best_count || (count == best_count && candidate < best_value)) {
            best_count = count;
            best_value = candidate;
        }
    }
    (void)best_value;
    (void)best_count;
}

void classify_abundant_number() {
    int n = 945;
    int divisor_sum = 0;
    for (int d = 1; d < n; ++d) {
        if (n % d == 0) divisor_sum += d;
    }
    bool abundant = divisor_sum > n;
    int abundance = divisor_sum - n;
    (void)abundant;
    (void)abundance;
}

void count_utf16_code_units() {
    unsigned int codepoints[4] = {0x41u, 0x7FFu, 0x10000u, 0x1F4A9u};
    int units = 0;
    int surrogate_pairs = 0;
    for (unsigned int cp : codepoints) {
        if (cp >= 0x10000u) {
            units += 2;
            ++surrogate_pairs;
        } else {
            units += 1;
        }
    }
    int result = units * 10 + surrogate_pairs;
    (void)result;
}

void reflect_point_across_diagonal() {
    int points[3][2] = {{2, 5}, {-3, 8}, {4, 4}};
    int checksum = 0;
    for (int i = 0; i < 3; ++i) {
        int rx = points[i][1];
        int ry = points[i][0];
        bool on_diagonal = rx == points[i][0];
        checksum += rx * 10 + ry + (on_diagonal ? 1 : 0);
    }
    int result = checksum;
    (void)result;
}

void test_circle_contains_circle() {
    long long outer[3] = {0, 0, 10};
    long long inners[3][3] = {{1, 1, 3}, {8, 0, 3}, {0, 0, 10}};
    int contained = 0;
    for (int i = 0; i < 3; ++i) {
        long long dx = inners[i][0] - outer[0];
        long long dy = inners[i][1] - outer[1];
        long long gap = outer[2] - inners[i][2];
        if (gap >= 0 && dx * dx + dy * dy <= gap * gap) {
            ++contained;
        }
    }
    int result = contained;
    (void)result;
}

void check_hamming_codeword_distance() {
    std::vector<unsigned int> codewords;
    for (unsigned int data = 0; data < 16u; ++data) {
        unsigned int d1 = (data >> 3) & 1u, d2 = (data >> 2) & 1u, d3 = (data >> 1) & 1u, d4 = data & 1u;
        codewords.push_back(((d1 ^ d2 ^ d4) << 6) | ((d1 ^ d3 ^ d4) << 5) | (d1 << 4) |
                            ((d2 ^ d3 ^ d4) << 3) | (d2 << 2) | (d3 << 1) | d4);
    }
    int minimum = 7;
    for (std::size_t i = 0; i < codewords.size(); ++i) {
        for (std::size_t j = i + 1; j < codewords.size(); ++j) {
            int distance = 0;
            for (unsigned int d = codewords[i] ^ codewords[j]; d != 0u; d &= d - 1u) ++distance;
            minimum = distance < minimum ? distance : minimum;
        }
    }
    int result = minimum;
    (void)result;
}

void longest_palindromic_subsequence_dp() {
    std::string s = "bbbab";
    const std::size_t n = s.size();
    std::vector<std::vector<int>> dp(n, std::vector<int>(n, 0));
    for (std::size_t i = 0; i < n; ++i) dp[i][i] = 1;
    for (std::size_t len = 2; len <= n; ++len) {
        for (std::size_t i = 0; i + len <= n; ++i) {
            std::size_t j = i + len - 1;
            if (s[i] == s[j]) dp[i][j] = (len == 2 ? 0 : dp[i + 1][j - 1]) + 2;
            else dp[i][j] = dp[i + 1][j] > dp[i][j - 1] ? dp[i + 1][j] : dp[i][j - 1];
        }
    }
    int lps = dp[0][n - 1];
    (void)lps;
}

void count_battleships_on_board() {
    std::vector<std::string> board = {"X..X", "...X", "...X", "X..."};
    int ships = 0;
    for (std::size_t r = 0; r < board.size(); ++r)
        for (std::size_t c = 0; c < board[r].size(); ++c) {
            if (board[r][c] != 'X') continue;
            bool from_top = r > 0 && board[r - 1][c] == 'X';
            bool from_left = c > 0 && board[r][c - 1] == 'X';
            if (!from_top && !from_left) ships++;
        }
    int result = ships;
    (void)result;
}

void round_up_power_of_two() {
    unsigned int value = 1000u;
    unsigned int spread = value - 1u;
    spread |= spread >> 1;
    spread |= spread >> 2;
    spread |= spread >> 4;
    spread |= spread >> 8;
    spread |= spread >> 16;
    unsigned int result = spread + 1u;
    (void)result;
}

void sieve_primes_up_to_limit() {
    const int limit = 200;
    std::vector<char> composite(limit + 1, 0);
    for (int p = 2; p * p <= limit; ++p) {
        if (composite[static_cast<std::size_t>(p)]) continue;
        for (int m = p * p; m <= limit; m += p) composite[static_cast<std::size_t>(m)] = 1;
    }
    int primes = 0;
    for (int i = 2; i <= limit; ++i) primes += composite[static_cast<std::size_t>(i)] ? 0 : 1;
    (void)primes;
}
