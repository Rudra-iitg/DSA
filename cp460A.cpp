#include <iostream>
using namespace std;
int main(){
    int n, m;
    cin >> n >> m;
    int a = 1;
    while(true){
        if(a % m == 0){
            n++;
        }
        if(a == n){
            n++;
            break;
        }
        a++;
    }
    cout << a << endl;
    return 0;
}