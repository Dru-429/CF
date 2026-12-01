#include <iostream>
#include <algorithm>
using namespace std;

#define int long long

signed main () {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  string binary = "";

  while (n > 0) {
    binary += (n & 1) + '0';
    n >>= 1;
  }
  if(binary == "") binary = "0";
  
  reverse(binary.begin(), binary.end()) ;
  cout << binary << "\n";

  return 0;
}