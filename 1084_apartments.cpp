/*
  - sort both the applicant wishes and the apartment sizes
  - at each step, assign the smallest possible apartment to the
    smallest possible wish. Matching greedily like this will
    result the optimal solution
*/
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {

  int n, m, k;
  cin >> n >> m >> k;

  vector<int> applicants(n);
  vector<int> apartments(m);

  for (int i = 0; i < n; i++) {
    cin >> applicants[i];
  }

  for (int i = 0; i < m; i++) {
    cin >> apartments[i];
  }

  sort(applicants.begin(), applicants.end());
  sort(apartments.begin(), apartments.end());

  int a, b, matches;
  matches = a = b = 0;

  while (a < n && b < m) {

    if (applicants[a] - k > apartments[b]) {
      // apartment too small
      b++;
    } else if (applicants[a] + k < apartments[b]) {
      // apartment is too large
      a++;
    } else {
      // within matching range
      matches += 1;
      a++; b++;
    }

  }

  cout << matches << "\n";
}
