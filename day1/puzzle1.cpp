#include <algorithm>
#include <iostream>
#include <ostream>
#include <unordered_map>
#include <vector>

int main() {
  std::unordered_map<int, int> dict;
  for (int i = 0; i < 1975; i++) {
    int id;
    std::cin >> id;
    dict[id] += 1;
    /*auto it = dict.find(id);
    if (it != dict.end())
      it->second += 1;
    else
*/
  }
  std::vector<std::pair<int, int>> items(dict.begin(), dict.end());
  sort(items.begin(), items.end(),
       [](std::pair<int, int> &a, std::pair<int, int> &b) {
         return a.second > b.second;
       });
  // std::cout << items[0].first << std::endl;
  // std::cout << items[1].first << std::endl;
  // std::cout << items[2].first << std::endl;
  int result = items[0].first * items[1].first * items[2].first;
  std::cout << result;
  return 0;
}
