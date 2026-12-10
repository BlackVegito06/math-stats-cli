#include <iostream>
#include <stdexcept>
#include <vector>

#include "stats.h"

int main() {
    const std::vector<double> sample_data = {12.5, 15.0, 14.2, 18.8, 15.0, 20.5};

    try {
        const double mean_value = stats::calculate_mean(sample_data);
        const double std_dev_value = stats::calculate_std_dev(sample_data);
        const double median_value = stats::calculate_median(sample_data);
        const double mode_value = stats::calculate_mode(sample_data);

        std::cout << "Dataset size: " << sample_data.size() << "\n";
        std::cout << "Mean: " << mean_value << "\n";
        std::cout << "Standard Deviation: " << std_dev_value << "\n";
        std::cout << "Median: " << median_value << "\n";
        std::cout << "Mode: " << mode_value << "\n";
    } catch (const std::invalid_argument& error) {
        std::cerr << "Input error: " << error.what() << "\n";
        return 1;
    }

    return 0;
}