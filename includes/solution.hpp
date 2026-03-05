#ifndef SOLUTION_HPP
#define SOLUTION_HPP

#include <fstream>
#include <iostream>
#include <map>
#include <string>
#include <utility>
#include <vector>

class Orders {
public:
  // Loads CSV file from input filename
  void LoadFromCSV(const std::string& filename);

  // Calculate total revenue for a given date
  int CalculateRevenueForDate(const std::string& date) const;

private:
  /*
  If the data structure looks complicated, read this!

  Make a Map that maps from: date (string) -> vector of (money, drink_name)
  Example:
      CSV: 2/8/2025,15,Tea // 2/8/2025,15,Tea // 2/8/2025,20,Espresso

      Mapping:
      "2/8/2025" -> {(15, "Tea"), (15, "Tea"), (20, "Espresso")}
      <-- date ---> < ---- vector of (int, string) pairs ------>

    */

  std::map<std::string, std::vector<std::pair<int, std::string>>> order_map_;
};

#endif  // SOLUTION_HPP
