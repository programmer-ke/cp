/*
  - As the sliding window advances, use a monotonic queue to track
  the minimum within the window.
    - Remove all larger items from the back before adding a new value
    - Remove out of range minimums from the front of the queue
  - Time complexity: O(n) - each item is added to queue once and removed at most once
  - Space complexity: O(k) - max possible size of queue
*/
#include <iostream>
#include <deque>
#include <utility>

using namespace std;

int a, b, c;

long long next_item(long long x) {
  return ((a * x) + b) % c;
}


int main() {
  int n, k;
  cin >> n >> k;

  long long x;
  cin >> x >> a >> b >> c;

  deque<pair<int, long long>> q;
  long long answer = 0;

  for(int i = 0; i < n ; i++) {

    while (!q.empty() && q.back().second > x) {
      q.pop_back();
    }

    q.push_back({i, x});

    if (q.front().first < i - k + 1) {
      // remove out of range front item
      q.pop_front();
    }

    if (i >= k - 1) {
      answer ^= q.front().second;
    }

    x = next_item(x);
  }

  cout << answer << "\n";
  
}
