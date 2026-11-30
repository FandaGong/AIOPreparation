#include <bits/stdc++.h>
#include <ios>

int main() {

  freopen("lostcow.in", "r", stdin);
  freopen("lostcow.out", "w", stdout);

  std::ios_base::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int x, y;
  std::cin >> x >> y;
  // x is the position of john
  // y is the position of bessie

  int pos = x;
  int counter = 0;
  int d = 1;

  while (true) {
    int target = x + d;

    if (std::min(pos, target) <= y && y <= std::max(pos, target)) {
      counter += std::abs(y - pos);
      break;
    }
    counter += std::abs(target - pos);
    pos = target;
    d *= -2;
  }

  std::cout << counter << "\n";
}