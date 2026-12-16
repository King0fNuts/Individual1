#include <iostream>
using namespace std;
 
int main() {
    int n, m;
    double f;
    cin >> n >> m >> f;
 
    double p = 1, fact = 1;         
    for (int j = 1; j <= n; j++) {
        fact *= j;
        p *= j * j + 4 * fact;
    }
 
    double s = 0, power = 5;         
    fact = 1;                        
    for (int i = 1; i <= m; i++) {
        fact *= i;
        power *= 5;
        s += power + fact;
    }
 
    double y = 1 / p + f * s;
    cout << "y = " << y << endl;
}
 
