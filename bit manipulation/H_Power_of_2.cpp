#include <iostream>
using namespace std;

#define int long long 

signed main () {
  int n, cnt= 0, mask = 1LL << 0;
  cin >> n;

  while (n > 0) { 
    if ( (n & mask) != 0) cnt ++;
    if (cnt > 1) {
      cout << "NO" << "\n";
      return 0;
    }
    n >>=1;
  }

  if (cnt == 0) {
    cout << "NO" << "\n";
    return 0;
  }
  cout << "YES" << "\n";
  return 0;
}