#include <iostream>

// Taxi interplanetar.

using namespace std;

int main() {

    int l, i{}, ans{};
    cin >> l;

    while (l > i) {
        i++;
        l -= i;
        ans++;
    }
    ans++;
    cout << ans;
    
    return 0;
}
// done