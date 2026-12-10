#include "stats.h"

#include <algorithm>
#include <cmath>
#include <map>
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

double calculate_median(const std::vector<double>& values) {
    if (values.empty()) {
        throw std::invalid_argument("Cannot calculate median of an empty dataset.");
    }

    std::vector<double> sorted_values = values;
    std::sort(sorted_values.begin(), sorted_values.end());

    const size_t count = sorted_values.size();
    const size_t mid_index = count / 2;

    if (count % 2 == 0) {
        return (sorted_values[mid_index - 1] + sorted_values[mid_index]) / 2.0;
    }
    return sorted_values[mid_index];
}

double calculate_mode(const std::vector<double>& values) {
    if (values.empty()) {
        throw std::invalid_argument("Cannot calculate mode of an empty dataset.");
    }

    std::map<double, size_t> frequency_map;
    for (const double value : values) {
        ++frequency_map[value];
    }

    double mode_value = values.front();
    size_t max_frequency = 0;

    for (const auto& [value, frequency] : frequency_map) {
        if (frequency > max_frequency) {
            max_frequency = frequency;
            mode_value = value;
        }
    }

    return mode_value;
}

}  // namespace stats