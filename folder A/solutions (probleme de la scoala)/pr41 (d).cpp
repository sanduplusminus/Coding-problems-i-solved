#include <iostream>
#include <string>
#include <vector>

// Expresie aritmetica

using namespace std;

int main() {

    string a, nr;
    cin >> a;

    vector<int> nrs;
    vector<bool> signs;
    int ans{};

    for (int i = 0; i < a.size(); i++) {
        if (a[i] == '-') {
            signs.push_back(false);
            nrs.push_back(stoi(nr));
            nr = "";
        }
        else if (a[i] == '+') {
            signs.push_back(true);
            nrs.push_back(stoi(nr));
            nr = "";
        }
        else {
            nr += a[i];
        }
    }
    nrs.push_back(stoi(nr));

    for (int i = 0; i < nrs.size(); i++) {
        if (i == 0) {
            ans = nrs[0];
        }
        else {
            if (signs[i - 1] == false) {
                ans -= nrs[i];
            }
            else if (signs[i - 1] == true) {
                ans += nrs[i];
            }
        }
    }
    cout << ans;
    
    return 0;
}
// done