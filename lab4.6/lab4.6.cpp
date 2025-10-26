#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double P;
    int i, j;
    i = 1;
    P = 1.0;
    while (i <= 3) {
        j = 1;
        while (j <= 4 - i) {
            P *= sqrt(fabs(tan(i))) / (i + pow(j, 2));
            j++;
        }
        i++;
    }
    cout << P << endl;
    P = 1.0;
    i = 1;
    do {
        j = 1; 
        do {
            P*= sqrt(fabs(tan(i))) / (i + pow(j, 2));
            j++;
        } while (j <= 4 - i);
        i++;
    } while (i <= 3);
    cout << P << endl;
    P = 1.0;
    for (i = 1; i <= 3; i++) {
        for (j = 1; j <= 4 - i; j++) {
            P *= sqrt(fabs(tan(i))) / (i + pow(j, 2));
        }
    }
    cout << P << endl;
    P = 1.0;
    for (i = 3; i >= 1; i--) {
        for (j = 4 - i; j >= 1; j--) {
            P*= sqrt(fabs(tan(i))) / (i + pow(j, 2));
        }
    }
    cout << P << endl;
    return 0;
}
