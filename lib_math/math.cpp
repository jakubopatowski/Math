#include "config.hpp"
#include <iostream>
#include "math.hpp"

void Info::print_info() {
   std::cout << project_name << '\n';
   std::cout << project_version << '\n';
}