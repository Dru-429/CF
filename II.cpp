#include <iostream>
using namespace std;

#define int long long 

signed main () {
  int l, andResult = -1, orResult = 0, xorResult =0;
  cin >> l; 
  int arr[l];

  for (int i = 0; i< l; i++) {  
    cin >> arr[i];

    andResult = (andResult & arr[i]);
    orResult = (orResult | arr[i]);
    xorResult = (xorResult ^ arr[i]);
  }

  cout << andResult << " " << orResult << " " << xorResult << "\n";

  return 0;
}