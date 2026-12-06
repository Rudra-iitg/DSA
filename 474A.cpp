#include <iostream>
#include <string>
using namespace std;
int main(){
    string l = "qwertyuiopasdfghjkl;zxcvbnm,./";
    char shift;
    cin >> shift;
    string st;
    cin >> st;
    int n = st.length();
    for(int i = 0; i < n; i++){
        char a = st[i];
        int j = 0;
        while(true){
            if(l[j] == a){
                if(shift == 'R') {
                    st[i] = l[j-1];
                    break;
                }
                else{
                    st[i] = l[j+1];
                    break;
                }
            }
            else j++;
        }
    }
    cout << st << endl;
    return 0;
}