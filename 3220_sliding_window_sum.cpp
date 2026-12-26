/*
  - Using the recurrence to generate new values. Time complexity O(n)
  - Using a circular buffer to maintain the window size and track items added/removed.
    Space complexity O(k).
*/
#include <iostream>
#include <vector>

using namespace std;

long long next_value(long long);
int x, a, b, c;

int main() {

  int n,k;
  cin >> n >> k;

  cin >> x >> a >> b >> c;

  long long s, r;
  s = r = 0;
  long long xi = x;
  vector<long long> v(k);
  int i = 0;

  for (;i < k; i++) {
    v[i] = xi;
    s += xi;
    xi = next_value(xi);
  }

  r = s;
  
  for (; i < n; i++) {
    s -= v[i % k];
    v[i % k] = xi;
    s += xi;

    r ^= s;
    xi = next_value(xi);
  }

  cout << r << "\n";
}


long long next_value(long long x) {
  return ((a * x) + b) % c;
}
