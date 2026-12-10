#include <iostream>

using namespace std;

void hard(int t){
    while(t--){
        bool a;
        cin >> a;
        if(a){
            cout << "HARD";
            return;
        }
    }
    cout << "EASY";
}

int main(){
    int t;
    cin >> t;
    hard(t);
    return 0;
}
