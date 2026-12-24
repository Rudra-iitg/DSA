#include <iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    while(n--){
        int a, d, l, r, k;
        cin >> a >> d >> l >> r >> k;
        bool flag = false;
        while(k--){
            if(a >= l && a <= r){
                flag = true;
                a = r+1;
            }
            else a += d;
        }
        cout << (flag ? a : a-d) << endl;
    }
    return 0;
}