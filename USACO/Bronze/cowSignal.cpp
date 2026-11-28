#include <bits/stdc++.h>

int main() {
  freopen("cowsignal.in", "r", stdin);
  freopen("cowsignal.out", "w", stdout);
  int M, N, K;
  std::cin >> M >> N >> K;

  for (int i = 0; i < M; i++) {
    std::string line;
    std::string outputLine;
    std::cin >> line;
    for (int j = 0; j < N; j++) {
      for (int k = 0; k < K; k++) {
        outputLine += line[j];
      }
    }

    for (int j = 0; j < K; j++) {
      std::cout << outputLine << "\n";
    }
  }
}