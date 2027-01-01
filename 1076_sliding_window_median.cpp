/*
  - Use two multisets to track items greater than and less than median in window
  - Use rebalancing when advancing window
  - Time complexity O(n log k) - insertion, finding and erasing operations of multiset
  - Space complexity O(n) - array of all items
*/
#include <iostream>
#include <set>
#include <vector>

using namespace std;
void rebalance(multiset<int>&, multiset<int>&);
  
int main() {
  int n, k;
  cin >> n >> k;

  multiset<int> left, right;
  vector<int> v(n);
  
  for (int i = 0; i < n; i++) {
    cin >> v[i];
    int new_item = v[i];
    
    if (left.size() == 0 || new_item <= *left.rbegin()) {
      left.insert(new_item);
    } else {
      right.insert(new_item);
    }

    rebalance(left, right);

    if (i >= k) {
      // remove trailing items from window
      int trailing_item = v[i - k];

      if (trailing_item <= *left.rbegin()) {
	left.erase(left.find(trailing_item));
      } else {
	right.erase(right.find(trailing_item));
      }

      rebalance(left, right);
    }

    if (i >= k - 1) {
      cout << *left.rbegin() << " ";
    }
  }
}

// Ensure (left - right) is 0 or 1
void rebalance(multiset<int>& left, multiset<int>& right) {
  int diff = left.size() - right.size();
  if (diff > 1) {
    int v = *left.rbegin();
    left.erase(left.find(v));
    right.insert(v);
  } else if (diff < 0) {
    int v = *right.begin();
    right.erase(right.find(v));
    left.insert(v);
  }
}
