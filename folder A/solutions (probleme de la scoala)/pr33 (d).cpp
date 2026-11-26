#include <iostream>

// Monede de 3 si 5.

using namespace std;

float checkForA(int a, int n) {
    return (n - a*3)/5;
}

int main() {

    int n, a = 3, b = 5; // a is 3, b is 5
    cin >> n;

    int yo;
    for (int i = 0; i < int(n/a + 1); i++) {
        yo = int(n/a + 1)-i-1;
        if (checkForA(yo, n)*5 + yo*3 == float(n)) {
            cout << yo << " " << checkForA(yo, n) <<endl;
        }
    }
    
    return 0;
}
// done