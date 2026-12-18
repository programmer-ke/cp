/*
  - use a two pointer approach to delineate the subarray
  - advance right pointer to increase subarray sum
  - use left pointer to decrement subarray sum
  - any time the sum equals target, increment count
*/
#include <iostream>
#include <vector>

using namespace std;

int main() {
  int n, x;
  cin >> n >> x;

  vector<int> v(n);

  for (int i = 0; i < n; i++) {
    cin >> v[i];
  }

  int ssum, l, count;
  ssum = l = count = 0;

  for (int r = 0; r < n; r++) {
    ssum += v[r];

    while (ssum >= x) {

      if (ssum == x) {
	count += 1;
      }

      ssum -= v[l++];
    }
  }

  cout << count << "\n";
  
}
