#include <bits/stdc++.h>

int main() {

  freopen("blist.in", "r", stdin);
  freopen("blist.out", "w", stdout);

  std::ios_base::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int N; // num of cows
  std::cin >> N;

  std::vector<std::vector<int>> input(N, std::vector<int>(1001, 0));

  for (int i = 0; i < N; i++) {
    int s, t, b;
    std::cin >> s >> t >> b;
    for (int j = s; j <= t; j++) {
      input[i][j] = b;
    }
  }
  int sum = 0;
  int largest = 0;
  for (int j = 0; j <= 1000; j++) {
    int sum = 0;
    for (int i = 0; i < N; i++) {
      sum += input[i][j];
    }
    if (sum > largest) {
      largest = sum;
    }
  }

  std::cout << largest;
}