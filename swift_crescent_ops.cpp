#include "swift_crescent_ops.h"

void polygon_centroid_scaled() {
    long long xs[4] = {0, 6, 6, 0};
    long long ys[4] = {0, 0, 4, 4};
    long long twice_area = 0, cx_sum = 0, cy_sum = 0;
    for (int i = 0; i < 4; ++i) {
        int j = (i + 1) % 4;
        long long cross = xs[i] * ys[j] - xs[j] * ys[i];
        twice_area += cross;
        cx_sum += (xs[i] + xs[j]) * cross;
        cy_sum += (ys[i] + ys[j]) * cross;
    }
    long long scaled_x = twice_area != 0 ? cx_sum * 100 / (3 * twice_area) : 0;
    long long scaled_y = twice_area != 0 ? cy_sum * 100 / (3 * twice_area) : 0;
    long long result = scaled_x * 1000 + scaled_y;
    (void)result;
}

void remove_duplicates_sorted() {
    std::vector<int> sorted = {1, 1, 2, 3, 3, 3, 4, 5, 5};
    std::size_t write = 0;
    for (std::size_t read = 0; read < sorted.size(); ++read) {
        if (write == 0 || sorted[read] != sorted[write - 1]) sorted[write++] = sorted[read];
    }
    sorted.resize(write);
    std::size_t unique = sorted.size();
    (void)unique;
}

void compute_hofstadter_female_male() {
    const int n = 40;
    std::vector<int> female(n + 1, 0), male(n + 1, 0);
    female[0] = 1;
    male[0] = 0;
    for (int k = 1; k <= n; ++k) {
        female[static_cast<std::size_t>(k)] = k - male[static_cast<std::size_t>(female[static_cast<std::size_t>(k - 1)])];
        male[static_cast<std::size_t>(k)] = k - female[static_cast<std::size_t>(male[static_cast<std::size_t>(k - 1)])];
    }
    int difference = female[n] - male[n];
    (void)difference;
}

void max_of_two() {
    int a = 33, b = 57;
    int m = (a > b) ? a : b;
    (void)m;
}

void measure_largest_histogram_rectangle() {
    std::vector<int> heights = {2, 1, 5, 6, 2, 3, 4};
    heights.push_back(0);
    std::vector<int> stack;
    int best_area = 0;
    for (int i = 0; i < static_cast<int>(heights.size()); ++i) {
        while (!stack.empty() && heights[stack.back()] > heights[i]) {
            int h = heights[stack.back()];
            stack.pop_back();
            int width = stack.empty() ? i : i - stack.back() - 1;
            if (h * width > best_area) best_area = h * width;
        }
        stack.push_back(i);
    }
    int result = best_area;
    (void)result;
}
