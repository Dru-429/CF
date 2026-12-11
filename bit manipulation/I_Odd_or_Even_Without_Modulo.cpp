#include <iostream> 
using namespace std;

#define int long long

signed main () {
  int n;
  cin >> n;
  
  if (n == 0) {
    cout << "Even" << "\n";
    return 0;
  }
  int mask = 1LL << 0;
  cout << ( ((n & mask) == 0) ? "Even " : "Odd") << "\n";
  
  return 0;
}