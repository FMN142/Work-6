#include <iostream>
using namespace std;
int main() {
    int n = 0 , k = 0;
    cin >> n >> k;
    int m = 1 << k;
    if ((n & m) !=0) cout << "1" << endl;
    else cout << "0" << endl;
    return 0;
}
