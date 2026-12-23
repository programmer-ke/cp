/*
  - sort the weights
  - use two pointers from opposite ends to determine if both
   the heaviest and lightest, or just the heaviest fits in a gondola
  - O(n log n) time, 0 (n) space
*/
#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int main() {
  int n, x;
  cin >> n >> x;

  vector<int> f(n);

  for (int i = 0; i < n; i++) {
    cin >> f[i];
  }

  sort(f.begin(), f.end());

  int count, l, r;
  count = l = 0;
  r = n - 1;

  while (l <= r) {
    count += 1;
    if (l == r) {
      break;
    } else if (f[l] + f[r] <= x) {
      l++, r--;
    } else {
      r--;
    }
    
  }

  cout << count << "\n";
}
