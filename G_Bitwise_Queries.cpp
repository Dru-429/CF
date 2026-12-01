#include <iostream>
using namespace std;

#define int long long 

signed main () {
  int n,t;
  cin >> n >> t; 

  while (t--)
  {
    int c, i, mask;
    cin >> c >> i;
    mask = 1LL << i;

    if( c == 1 ) {
      cout << (((mask & n) == 0 ) ? "NO" : "YES" ) << "\n";
     }
    else if(c == 2) {
      n = (n | mask);
      cout << n << " \n";
    }
    else if (c == 3) {
      n = (n & ~(mask));
      cout << n  << "\n";
    }
    else {
      n = (n^mask);
      cout << n << "\n";
    }
  }  
}
