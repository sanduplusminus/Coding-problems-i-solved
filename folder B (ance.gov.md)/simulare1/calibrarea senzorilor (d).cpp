#include <iostream>
using namespace std;

float getFunction(int a, int b, int c, int x) {
    return float(a*x*x + b*x + c);
}

int main() {

    int m, n, a, b, c;
    float smallest_y = 99999.0, smallest_x = 0.0;
    cin >> m >> n >> a >> b >> c;

    for (int i = m; i <= n; i++) {
        if (getFunction(a, b, c, i) < smallest_y) {
            smallest_y = getFunction(a, b, c, i);
            smallest_x = float(i);
        }
        // cout << getFunction(a, b, c, i) <<endl;
    }
    cout << smallest_x << " " << smallest_y;
    
    return 0;
}