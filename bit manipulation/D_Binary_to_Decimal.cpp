#include <iostream>
using namespace std;

#define int long long 

signed main () {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  string binary;
  cin >> binary;
  int n = 0;

  for (char b: binary) {
    n = (n << 1) | (b - '0');
  }

  cout << n << "\n";

  return 0;
}