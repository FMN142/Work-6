#include <iostream>
#include <bitset>
using namespace std;
int main() {
    int n = 0;
    cin >> n;
    if (n >=0 && n <= 64) {
        cout << n / 64 % 2 << n / 32 % 2 << n / 16 % 2
        << n / 8 % 2 << n / 4 % 2 << n / 2 % 2 << n % 2 << endl;
        cout << bitset<64>(n) << endl;
    }
    else cout << "error" << endl;
    return 0;
}
