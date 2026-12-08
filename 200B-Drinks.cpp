#include <iostream>

using namespace std;

int main(){
    int t;
    cin >> t;
    float sum = 0;
    int divider = t;
    while (t--) {
        int a;
        cin >> a;
        sum = sum + a;
    }
    sum = sum / divider;
    cout << sum;
    return 0;
}
