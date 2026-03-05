#include <iostream>

#include "solution.hpp"

int main() {
  Orders orders;
  orders.LoadFromCSV("tests/coffees.csv");

  std::string date = "2/9/2025";  // pick any date
  int revenue = orders.CalculateRevenueForDate(date);

  std::cout << "Revenue for " << date << " is $" << revenue << "\n";

  return 0;
}
