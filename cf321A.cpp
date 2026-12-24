#include <iostream>
#include <string>
using ll = long long;
using namespace std;
int main(){
    ll x, y;
    string s;
    cin >> x >> y >> s;
    ll a = 0, b = 0;
    bool flag = true;
    while(true){
        for(int i = 0; i < s.length(); i++){
            if(a == x && b == y){
                cout << "Yes" << endl;
                break;
            }
            if(s[i] == 'U'){
                b++;
                if(a == x && b == y){
                flag = false;
                break;
                }
            }
            else if(s[i] == 'D'){
                b--;
                if(a == x && b == y){
                flag = false;
                break;
                }
            }    
            else if(s[i] == 'L') {
                a--;
                if(a == x && b == y){
                flag = false;
                break;
                }
            }
            else {
                a++;
                if(a == x && b == y){
                flag = false;
                break;
                }
            }
        }
        if(flag == false){
            cout << "Yes" << endl;
            break;
        }
        if((a > x && b > y) || (a < x && b < y)){
            cout << "No" << endl;
            break;
        }
    }
    return 0;
}
