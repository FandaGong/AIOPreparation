#include <iostream>
#include <unordered_set>

int main() {
  int R, S; // R -> rose, S -> scarlet
  std::cin >> R >> S;

  std::unordered_multiset<int> Rcards = {};
  std::unordered_multiset<int> Scards = {};
  for (int i = 0; i < R; i++) {
    int num;
    std::cin >> num;
    Rcards.insert(num);
  }

  for (int i = 0; i < S; i++) {
    int num;
    std::cin >> num;
    Scards.insert(num);
  }

  int pairs = 0; // number of pairs permutation

  for (int elem : Rcards) {
    if (Scards.count(elem)) {
      pairs++;
    }
  }

  std::cout << pairs;
  return 0;
}
