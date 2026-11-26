#include <iostream>
#include <cmath>

// Calibrarea senzorilor

using namespace std;

float gfv(float x, float a, float b, float c) {
    return a * x * x + b * x + c;
}

int main() 
{
    
    float m, n, a, b, c;
    cin >> m >> n >> a >> b >> c;


    float x = (-b) / (2 * a);
    cout << x << " " << gfv(x, a, b, c);

    return 0;
}
// done