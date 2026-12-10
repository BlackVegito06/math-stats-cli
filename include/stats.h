#pragma once

#include <vector>

namespace stats {

double calculate_mean(const std::vector<double>& values);
double calculate_std_dev(const std::vector<double>& values);
double calculate_median(const std::vector<double>& values);
double calculate_mode(const std::vector<double>& values);

}  // namespace stats