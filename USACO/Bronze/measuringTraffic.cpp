#include <bits/stdc++.h>
#include <ios>

int main() {
  freopen("traffic.in", "r", stdin);
  freopen("traffic.out", "w", stdout);

  std::ios_base::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int N;
  std::cin >> N;

  std::vector<std::string> type(N);
  std::vector<int> a(N), b(N);

  for (int i = 0; i < N; i++) {
    std::cin >> type[i] >> a[i] >> b[i];
  }
  // a is the lower bound
  // b is the higher bound
  int lo = -999999;
  int hi = 999999;

  for (int i = N - 1; i >= 0; i--) {
    if (type[i] == "none") {
      hi = std::min(hi, b[i]);
      lo = std::max(lo, a[i]);
    } else if (type[i] == "off") {
      hi += b[i];
      lo += a[i];
    } else {
      hi -= a[i];
      lo -= b[i];
      lo = std::max(lo, 0);
      hi = std::max(hi, 0);
    }
  }

  std::cout << lo << " " << hi << "\n";

  lo = -999999;
  hi = 999999;

  for (int i = 0; i < N; i++) {
    if (type[i] == "none") {
      hi = std::min(hi, b[i]);
      lo = std::max(lo, a[i]);
    } else if (type[i] == "on") {
      hi += b[i];
      lo += a[i];
    } else {
      hi -= a[i];
      lo -= b[i];
      lo = std::max(lo, 0);
    }
  }

  std::cout << lo << " " << hi << "\n";
}
