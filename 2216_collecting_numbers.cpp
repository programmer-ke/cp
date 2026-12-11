/*
  brute force: simulate actual rounds. O(n^{2}) time complexity
  improved: identify elements with a switched order. Each adds an additional round
      O(n) time complexity, O(n) space complexity
 */
#include <iostream>
#include <vector>
using namespace std;

int main() {
  int n;
  cin >> n;

  int arr[n] = {};
  int pos[n] = {0};

  for (int i = 0; i < n; i++) {
    cin >> arr[i];
  }

  for (int i = 0; i < n; i++) {
    pos[arr[i] - 1] = i;
  }

  int rounds = 1;
  for (int i = 1; i < n; i++) {
    if (pos[i] < pos[i - 1]) rounds += 1;
  }

  cout << rounds << "\n";
}
