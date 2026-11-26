#include <iostream>
#include <vector>

// Text criptat.

using namespace std;

bool charInVector(char a, vector<char> v) {
    for (int i = 0; i < v.size(); i++) {
        if (v[i] == a) {
            return true;
        }
    }
    return false;
}

int main() {

    string encr, ens1, ens2;
    vector<char> case1 = {
        'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K', 'L', 'M',
        'N', 'O', 'P', 'Q', 'R', 'S', 'T', 'U', 'V', 'W', 'X', 'Y', 'Z', '-'
    };
    cin >> encr;

    for (int i = 0; i < encr.size(); i++) {
        if (charInVector(encr[i], case1)) {
            ens1 += encr[i];
        }
        else {
            ens2 += encr[i];
        }
    }
    cout << ens1 <<endl;
    cout << ens2;
    
    return 0;
}
// done