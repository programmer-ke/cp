/*
  Use a frequency map to track distinct window values.
  Time complexity: O(n log k) - inserting values into map structure.
  Space complexity: O(n) - vector holding all values.

  Theoretically, unordered map would be faster at O(n), however in
  practice, hash collisions and resizing raises the constant factors
  and fails with Time Limit Exceeded.
*/
#include <iostream>
#include <map>
#include <vector>

using namespace std;

int main() {

  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  
  int n, k;
  cin >> n >> k;

  int distinct_count = 0;
  map<int, int> m;
  vector<int> v(n);

  for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    
    v[i] = x;
    m[x] += 1;

    if (m[x] == 1) {
      distinct_count += 1;
    }

    if (i >= k) {
      int y = v[i - k];
      m[y] -= 1;
      if (m[y] == 0) {
	distinct_count -= 1;
      }
    }

    if (i >= k - 1) {
      cout << distinct_count << " ";

    }
    
  }
}
