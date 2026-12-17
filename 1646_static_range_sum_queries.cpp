/*
  - maintain a prefix sum of the array values. To find the sum of a range,
    get the prefix sum difference between it's upper bound and lower bound - 1
*/
#include <iostream>

using namespace std;

int main() {
  int n, q;

  cin >> n;
  cin >> q;

  long long prefix_sum = 0;
  long long arr[n];

  for (int i = 0; i < n; i++) {

    int x;
    cin >> x;
    prefix_sum += x;
    
    arr[i] = prefix_sum;
  }

  for (int i = 0; i < q; i++) {
    int a, b;
    cin >> a;
    cin >> b;

    long long lower, upper;

    if (a - 2 > -1) {
      lower = arr[a - 2];
    } else {
      lower = 0;
    }

    upper = arr[b - 1];
    cout << upper - lower << "\n";
  }
}
