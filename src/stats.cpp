#include "stats.h"

#include <cmath>
#include <numeric>
#include <stdexcept>

namespace stats {

double calculate_mean(const std::vector<double>& values) {
    if (values.empty()) {
        throw std::invalid_argument("Cannot calculate mean of an empty dataset.");
    }

    const double sum = std::accumulate(values.begin(), values.end(), 0.0);
    return sum / static_cast<double>(values.size());
}

double calculate_std_dev(const std::vector<double>& values) {
    if (values.empty()) {
        throw std::invalid_argument("Cannot calculate standard deviation of an empty dataset.");
    }

    const double mean_value = calculate_mean(values);
    double squared_diff_sum = 0.0;

    for (const double value : values) {
        const double diff = value - mean_value;
        squared_diff_sum += diff * diff;
    }

    const double variance = squared_diff_sum / static_cast<double>(values.size());
    return std::sqrt(variance);
}

}  // namespace stats