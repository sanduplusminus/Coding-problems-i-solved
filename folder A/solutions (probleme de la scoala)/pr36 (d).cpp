#include <iostream>
#include <vector>

// Cuvinte "magice"

using namespace std;

bool CharInVector(vector<char> v, char a) {
    for (int i = 0; i < v.size(); i++) {
        if (v[i] == a) {
            return true;
        }
    }
    return false;
}

bool hasUniqueCharsOnly(string s) {
    vector<char> done;
    for (int i = 0; i < s.size(); i++) {
        if (CharInVector(done, s[i])) {
            return false;
        }
        else {
            done.push_back(s[i]);
        }
    }
    return true;
}

int main() 
{
    
    vector<string> v, ans;
    string w, temp;
    getline(cin, w);
    for (int i = 0; i < w.size(); i++) {
        if (w[i] == ' ') {
            v.push_back(temp);
            temp = "";
        }
        else {
            temp += w[i];
        }
    }
    if (!temp.empty()) {
        v.push_back(temp);
    }

    for (int i = 0; i < v.size(); i++) {
        if (hasUniqueCharsOnly(v[i])) {
            ans.push_back(v[i]);
        }
    }
    if (ans.size() == 0) {
        cout << "Nu";
    }
    else {
        for (int i = 0; i < ans.size(); i++) {
            cout << ans[i] << " ";
        }
    }
    

    return 0;
}
// done