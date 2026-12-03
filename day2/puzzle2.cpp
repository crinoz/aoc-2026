#include <iostream>
#include <map>
#include <string>

int idxDiff(char cur, char t, const std::string &str) {
  int curidx = str.find(cur);
  int tindx = str.find(t);
  int result = (tindx - curidx + 6) % 6;
  return result;
}

int main() {
  int distance = 0;
  std::map<char, int> freq;
  std::string input;
  std::cin >> input;
  std::string waypoints = "roygbv";
  for (const char &c : input) {
    freq[c] += 1;
  }
  char prev = 'r';
  for (int i = 6; i > 0; i--) {
    char cur = waypoints[i % 6];
    if (freq[cur] != 0) {
      int diff = idxDiff(prev, cur, waypoints);
      auto it = freq.find(cur);
      if (it != freq.end()) {
        if (diff == 0)
          distance += freq[cur] * 6;
        else
          distance += diff + (freq[cur] - 1) * 6;
        freq[cur] = 0;
        prev = cur;
      }
    }
  }
  std::cout << distance << std::endl;
  return 0;
}
