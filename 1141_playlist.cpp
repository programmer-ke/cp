/*
  - Use a hashmap to track last seen indices for each number
  - For each iteration, if the current number is within the
    current unique range, update left pointer to its location.
    and calculate the length
*/
#include <iostream>
#include <unordered_set>
#include <map>
#include <algorithm>

using namespace std;

int main() {

  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
 
  int n;
  cin >> n;

  int l = 0;
  size_t longest = 0;

  map<int, int> m;

  for (int r = 1; r <= n; r++) {
    int curr;
    size_t length;

    cin >> curr;

    // If current number is within unique window,
    // advance left to it
    l = max(l, m[curr]);
    length = r - l;
    longest = max(longest, length);
    m[curr] = r;
  }
  cout << longest << "\n";
}
