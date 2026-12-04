#include <algorithm>
#include <cstddef>
#include <iostream>
#include <vector>

int main() {
  std::string input;
  std::vector<std::string> map;
  int squares = 0, rows = 0;
  while (std::cin >> input) {
    map.push_back(input);
    std::cout << input << std::endl;
    rows++;
  }

  for (int row = 0; row < map.size(); row++) {
    for (int colCur = 0; colCur < map[row].length(); colCur++) {
      for (int colNext = 0; colNext < map[row].length(); colNext++) {
        char cur = map[row][colCur], next = map[row][colNext];
        if (cur == '#' && next == '#') {
          int length = colCur - colNext;
          if (length > 0 && (length + row < rows)) {
            if (map[row + length][colCur] == '#' &&
                map[row + length][colNext] == '#')
              squares++;
          }
        }
      }
    }
  }
  /*for (int i = 1; i <= coordinates.size(); i++) {
    auto prev = coordinates[i - 1];
    auto cur = coordinates[i];
    int length = cur.first - prev.first;
    if (std::count(coordinates.begin(), coordinates.end(),
                   {prev.first + length, prev.second}) != 0 &&
        std::count(coordinates.begin(), coordinates.end(),
                   {cur.first + length, cur.second}) != 0)
      squares++;
  }*/
  std::cout << squares << std::endl;
  return 0;
}
