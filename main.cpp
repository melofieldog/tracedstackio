#include "subtle_fjord.hh"

extern "C" int brisk_fjord();
extern "C" void prime_cove();
extern "C" void bright_kite();

static void run_ops() {
    count_leading_zero_bits();
    measure_chebyshev_distance();
    detect_pangram_sentence();
    count_utf16_code_units();
    classify_abundant_number();
    compute_juggler_sequence_length();
}

int main() {
    run_ops();
    prime_cove();
    bright_kite();
    return brisk_fjord();
}
