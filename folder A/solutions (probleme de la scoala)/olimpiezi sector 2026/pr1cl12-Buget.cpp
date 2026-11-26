#include <iostream>
#include <vector>
using namespace std;
// 

int getBiggest(const vector<int>& d, int index) {
    int csum{}, zpos = -1;
    for (int i = index; i < d.size(); i++) {
        csum += d[i];
        if (csum == 0) {
            zpos = i;
        }
    }
    // cout << zpos <<endl;
    return zpos;
}

int main() {

    int n, temp;
    vector<int> d;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> temp;
        d.push_back(temp);
    }
    int a = -1, b{}, c{};
    for (int i = 0; i < n; i++) {
        temp = getBiggest(d, i);
        // cout << (temp-i+1 > a) <<endl;
        if (temp != -1 && temp-i+1 > a) {
            a = temp-i+1;
            b = i;
            c = temp;
        }
    }
    if (a != -1) {
        cout << a << " " << b+1 << " " << c+1;
    }
    else {
        cout << 0;
    }
        
    return 0;
}