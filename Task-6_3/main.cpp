#include <iostream>
using namespace std;
int main() {
    int day = 0 , h = 0;
    cin >> day >> h;
    if ((1 >=day && day<=5) && (9>=h && h<=17)) cout << "open" << endl;
    else cout << "closed" << endl;
    return 0;
}
