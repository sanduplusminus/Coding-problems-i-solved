#include <iostream>
#include <vector>
using namespace std;

vector<int> check(const vector<vector<char>>& harta, int x, int y, string s) {
    if (harta[x][y] == '#') {
        return {-1, 0};
    }

    int e = x, r = y;

    for (int i = 0; i < s.size(); i++) {
        if (s[i] == 'N') e--;
        else if (s[i] == 'S') e++;
        else if (s[i] == 'V') r--;
        else if (s[i] == 'E') r++;

        if (e < 0 || e >= harta.size() ||
            r < 0 || r >= harta[0].size()) {
            return {-1, 0};
        }

        if (harta[e][r] == '#') {
            return {-1, 0};
        }
    }

    return {e, r};
}


int main() {

    string s;
    char temp1;
    vector<char> temp2;
    vector<vector<char>> harta;
    int k, l, m;
    cin >> k >> l >> m;
    for (int i = 0; i < k; i++) {
        temp2.clear();
        for (int j = 0; j < l; j++) {
            cin >> temp1;
            temp2.push_back(temp1);
        }
        harta.push_back(temp2);
    }
    cin >> s;
    vector<vector<int>> pos;
    vector<int> one_check;
    int count{};
    for (int i = 0; i < k; i++) {
        for (int j = 0; j < l; j++) {
            one_check = check(harta, i, j, s);
            if (one_check[0] != -1) {
                count++;
            }
        }
    }
    cout << count;
    
    return 0;
}