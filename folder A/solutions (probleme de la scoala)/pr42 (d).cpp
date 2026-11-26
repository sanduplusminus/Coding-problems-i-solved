#include <iostream>
#include <vector>

// Livada

using namespace std;

bool esteCopacValid(vector<vector<char>> copaci, int x, int y) {
    if (copaci[x][y] == 'R') {
        return false;
    }

    if (x != 0) {
        if (copaci[x - 1][y] == 'N') {
            return false;
        }
    }
    if (x != 0 && y != 0) {
        if (copaci[x - 1][y - 1] == 'N') {
            return false;
        }
    }
    if (y != 0) {
        if (copaci[x][y - 1] == 'N') {
            return false;
        }
    }
    if (x < copaci.size() - 1 && y != 0) {
        if (copaci[x + 1][y - 1] == 'N') {
            return false;
        }
    }
    if (x < copaci.size() - 1) {
        if (copaci[x + 1][y] == 'N') {
            return false;
        }
    }
    if (x < copaci.size() - 1 && y < copaci[0].size() - 1) {
        if (copaci[x + 1][y + 1] == 'N') {
            return false;
        }
    }
    if (y < copaci[0].size() - 1) {
        if (copaci[x][y + 1] == 'N') {
            return false;
        }
    }
    if (x != 0 && y < copaci[0].size() - 1) {
        if (copaci[x - 1][y + 1] == 'N') {
            return false;
        }
    }
    return true;
}

int main() {

    int n, m, lazi{};
    cin >> n >> m;
    vector<vector<char>> copaci; // N = nu rodeste, R = rodeste
    char temp1;
    vector<char> temp2;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> temp1;
            temp2.push_back(temp1);
        }
        copaci.push_back(temp2);
        temp2.clear();
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (esteCopacValid(copaci, i, j)) {
                lazi += 10;
            }
        }
    }
    cout << lazi;
    
    return 0;
}
// done