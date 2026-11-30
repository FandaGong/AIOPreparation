#include <bits/stdc++.h>
#include <ios>

int main() {

  freopen("shuffle.in", "r", stdin);
  freopen("shuffle.out", "w", stdout);

  std::ios_base::sync_with_stdio(false);
  std::cin.tie(nullptr);
  int N;
  std::cin >> N;
  std::vector<int> shuffle(N);
  std::vector<int> cowID(N);

  for (int i = 0; i < N; i++) {
    std::cin >> shuffle[i];
    shuffle[i]--;
  }

  for (int i = 0; i < N; i++) {
    std::cin >> cowID[i];
  }

  std::vector<int> prev(N);
  for (int j = 0; j < 3; j++) {
    for (int i = 0; i < N; i++) {
      prev[i] = cowID[shuffle[i]];
    }
    for (int i = 0; i < N; i++) {
      cowID[i] = prev[i];
    }
  }

  for (int i = 0; i < N; i++) {
    std::cout << prev[i] << "\n";
  }
}
