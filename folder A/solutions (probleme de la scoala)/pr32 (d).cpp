#include <iostream>
#include <algorithm>
#include <vector>

// Electoratul.

using namespace std;

int main() {

    int a, b, c, a1{}, b1{}, c1{};
    cin >> a >> b >> c;

    int mx = max({a, b, c});
    if (a == mx) {
        a1 = 0;
    }
    else {
        a1 = mx - a + 1;
    }
    if (c == mx) {
        c1 = 0;
    }
    else {
        c1 = mx - c + 1;
    }
    if (b == mx) {
        b1 = 0;
    }
    else {
        b1 = mx - b + 1;
    }
    cout << a1 << " " << b1 << " " << c1;
    
    return 0;
}
// done