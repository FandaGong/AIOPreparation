// orac2.info/problem/800/
// genius

#include <iostream>
#include <vector>

int main() {
  int n, p;
  if (!(std::cin >> n >> p))
    return 0;
  // n is the number of people solving problems
  // p is the number of total problems

  std::vector<int> people(n + 1, 0);

  int q = 0; // number of questions done
  int i = 0;
  int person = 1;
  while (q < p) {
    i += 1;
    people[person] += i;
    q += i;

    if (q > p) {
      people[person] -= (q - p);
      break;
    }
    person = (person % n) + 1;
  }

  int best_person = 1;
  for (int id = 2; id < n; id++) {
    if (people[id] > people[best_person]) {
      best_person = id;
    }
  }
  std::cout << best_person << " " << people[best_person];
  return 0;
}