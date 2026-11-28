#include <bits/stdc++.h>

int main() {
  freopen("speeding.in", "r", stdin);
  freopen("speeding.out", "w", stdout);

  // 1. Disable sync with C stdio (do not mix printf/scanf after this)
  std::ios_base::sync_with_stdio(false);

  // 2. Untie cin from cout (prevents cout from flushing before every cin)
  std::cin.tie(nullptr);

  int N, M;
  std::cin >> N >> M;

  std::vector<int> setSpeed(100);
  std::vector<int> her(100);

  int pos = 0;

  for (int i = 0; i < N; i++) {
    int length, limit;
    std::cin >> length >> limit;
    for (int j = 0; j < length; j++) {
      setSpeed[pos++] = limit;
    }
  }

  pos = 0;

  for (int i = 0; i < M; i++) {
    int length, limit;
    std::cin >> length >> limit;
    for (int j = 0; j < length; j++) {
      her[pos++] = limit;
    }
  }

  int dif, maxV;
  dif = 0;
  maxV = 0;
  for (int i = 0; i < 100; i++) {

    if (setSpeed[i] < her[i]) {
      dif = her[i] - setSpeed[i];
      if (dif > maxV) {
        maxV = dif;
      }
    }
  }
  std::cout << maxV << "\n";
}