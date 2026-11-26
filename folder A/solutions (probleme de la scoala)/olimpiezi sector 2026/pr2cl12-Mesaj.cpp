#include <iostream>
#include <vector>
using namespace std;
// 

vector<string> trimLine(string line) {
    vector<string> v;
    string s;
    for (int i = 0; i < line.size(); i++) {
        if (line[i] == ' ') {
            v.push_back(s);
            s = "";
        }
        else {
            s += line[i];
        }
    }
    v.push_back(s);
    return v;
}

vector<string> makeVector(const vector<string>& words, int start, int len) {
    vector<string> v;
    for (int i = start; i < len; i++) {
        v.push_back(words[i]);
    }
    return v;
}

int main() {

    string line;
    getline(cin, line);
    vector<string> words;
    words = trimLine(line);

    vector<string> a, b;
    vector<vector<int>> sizes;
    for (int i = 2; i < words.size(); i++) {
        for (int j = 0; j < words.size()-i; j++) {
            for (int k = 0; k < words.size()-i; k++) {
                cout << i << ": " << j << " " << k <<endl;
                a = makeVector(words, j, i);
                b = makeVector(words, k, i);
                if ((a == b && j != k) && (a.size() != 0 && b.size() != 0)) {
                    cout << i << " ";
                    for (int m = 0; m < a.size(); m++) {
                        cout << a[m] << " ";
                    }
                    cout << "      ";
                    for (int m = 0; m < b.size(); m++) {
                        cout << b[m] << " ";
                    }
                    cout <<endl;
                }
            }
        }
    }
    // if (sizes.size() == 0) {
    //     cout << "NU EXISTA";
    // }
    // else {
        
    // }
    
    return 0;
}