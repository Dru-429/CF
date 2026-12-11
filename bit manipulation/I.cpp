#include <iostream>
using namespace std;

#define int long long

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int a, b, andResult, orResult, xorResult;
    cin >> a >> b;

    andResult = a & b;
    orResult  = a | b;
    xorResult = a ^ b;

    cout << andResult << " " << orResult << " " << xorResult << "\n";
    return 0;
}