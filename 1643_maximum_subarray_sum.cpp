/*
  - Using Kadane's algorithm
    - At each position, chose between extending existing subarray or starting a new one
      i.e. the max of running sum + i, or i
*/

#include <iostream>
#include <algorithm>
#include <limits>

using namespace std;

int main() {

  long long sum = 0;
  long long max_sum = std::numeric_limits<long long>::min();

  int n;
  cin >> n;

  for (int i = 0; i < n; i++) {
    int item;
    cin >> item;
    sum = max(item + sum, (long long)item);
    max_sum = max(max_sum, sum);
  }

  cout << max_sum << "\n";
}
