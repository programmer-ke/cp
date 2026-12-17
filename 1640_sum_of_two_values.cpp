/*
  - naive solution is to compare each possible pair: O(n^{2}) time complexity
  - current approach: O(nlogn) time, O(n) space
    - sort the pairs of array values and original indexes
    - use two pointers from opposite ends to find target pair
  - alternative approach: O(n) time, O(n) space
    - use a hashmap to traverse array, mapping array item to index.
    - for each item, check if complement exists in map
*/
#include <iostream>
#include <vector>
#include <utility>
#include <algorithm>

using namespace std;

int main() {
  int n, x;
  cin >> n >> x;

  vector<pair<int, int>> v(n);

  for (int i=0; i < n; i++) {
    int a;
    cin >> a;
    v[i] = {a, i+1};
  }

  // sort by value
  sort(v.begin(), v.end());

  // find the target pair
  int l = 0;
  int r = n - 1;

  while (l < r) {
    int sum = v[l].first + v[r].first;
    if (sum > x) {
      --r;
    } else if (sum < x) {
      ++l;
    } else {
      // target pair found
      cout << v[l].second << " " << v[r].second << "\n";
      return 0;
    }
  }

  cout << "IMPOSSIBLE" << "\n";
  
}
