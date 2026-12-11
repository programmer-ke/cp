#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
  int n;
  vector<int> v;
  
  cin >> n;

  for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    v.push_back(x);
  }
  sort(v.begin(), v.end());

  int count = 0;
  int prev = 0;
  for (auto x : v) {
    if (x != prev) {
      count++;
      prev = x;
    }
  }
  cout << count << "\n";
}
