#include <iostream>
using namespace std;
int main(){
    string st = "(()(()()))((())())";
    int bal = 0;
    bool flag = true;
    for(int i = 0 ; i < st.length(); i++){
        if(st[i] == '(') bal++;
        else{
            bal--;
            if(bal < 0){
                flag = false;
                break;
            }
        }
    }
    cout << (flag ? "Valid" : "Invalid") << endl;
    return 0;
}