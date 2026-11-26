#include <iostream>
#include <vector>

// Produsul maxim

using namespace std;

int main() {

    int n, temp, ans{};
    vector<int> nrs;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> temp;
        nrs.push_back(temp);
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            temp = nrs[i] * nrs[j];
            if (temp > ans && i != j) {
                ans = temp;
            }
        }
    }
    cout << ans;
    
    return 0;
}
// done