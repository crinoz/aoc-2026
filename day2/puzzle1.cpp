#include <iostream>
#include <string>

int main() {
  int distance = 0, pos = 1, indexWaypoints = pos, indexInput = 0;
  std::string waypoints = "roygbv";
  std::string input;
  std::cin >> input;
  while (1) {
    if (indexInput == input.length())
      break;
    if (input[indexInput] == waypoints[indexWaypoints]) {
      indexInput++;
    }
    pos++;
    distance++;
    indexWaypoints = pos % 6;
  }
  std::cout << distance << std::endl;
  ;
  return 0;
}
