#include <iostream> 
using namespace std;

#define int long long

signed main () {
  int n, cnt = 0;
  cin >> n;

  while (n>0) {
    if (n & 1) cnt++;
    n >>= 1;
  } 
  cout << cnt << "\n";

  return 0;
}