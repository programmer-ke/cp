#include <iostream>
#include <unordered_set>
#include <vector>
#include <algorithm>

using namespace std;

int main() {

  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
 
  int n;
  cin >> n;

  int arr[n];

  for (int i = 0; i < n; i++) {
    cin >> arr[i];
  }

  int l = 0, r = 0;
  size_t longest = 0;

  vector<bool> s(1e9 + 1);
    
  while (r < n) {

    while (s[arr[r]]) {
	s[arr[l]] = false;
	l += 1;
    }
    
    s[arr[r]] = true;

    size_t size = r - l + 1;
    longest = max(longest, size);

    r += 1;
  }

  cout << longest << "\n";
}
