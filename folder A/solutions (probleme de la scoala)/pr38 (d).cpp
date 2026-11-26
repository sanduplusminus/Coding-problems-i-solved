#include <iostream>
#include <string>

// Numar maxim

using namespace std;

long long check(long long n, int idx) {
    string s = to_string(n);
    s.erase(idx, 1);
    return stoi(s);
}

int main() {

    int h_idx{}, h_dig{};
    long long n, h_nr{};
    cin >> n;

    for (int i = 0; i < to_string(n).size(); i++) {
        if (check(n, i) > h_nr) {
            h_nr = check(n, i);
            h_idx = i + 1;
            h_dig = to_string(n)[i] - '0';
        }
    }
    cout << h_nr <<endl;
    cout << h_dig <<endl;
    cout << h_idx;
    

    return 0;
}
// done