#include <iostream>
#include <string>
#include <vector>
using namespace std;
int main(){
    int x;
    cin >> x;
    while(x--){
        int n;
        string st;
        cin >> n >> st;
        vector<int> ap (26,0);
        for(char a : st){
            ap[a - 'a']++;
        }
        int cnt = 0;
        for(int a : ap){
            if(a != 0)cnt++; 
        }
        cout << cnt << endl;
    }
    return 0;
}