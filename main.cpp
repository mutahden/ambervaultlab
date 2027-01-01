#include "swift_crescent_ops.h"

extern "C" int misty_bridge();
extern "C" void amber_grove();
extern "C" void subtle_ember();
extern "C" void ivory_prism();

static void run_ops() {
    polygon_centroid_scaled();
    remove_duplicates_sorted();
    compute_hofstadter_female_male();
    max_of_two();
    measure_largest_histogram_rectangle();
    josephus_survivor_iterative();
    camel_to_snake_case();
}

int main() {
    run_ops();
    amber_grove();
    subtle_ember();
    ivory_prism();
    return misty_bridge();
}
