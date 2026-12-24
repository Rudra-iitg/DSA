#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n , m;
        cin >> n >> m;
        vector<string> s(n);
        for(int i = 0; i < n ; i++){
            cin >> s[i];
        }
        sort(s.begin(), s.end());
        bool flag = true;
        for(int i = n - 1; i > 0; i--){
            for(int j = 0; j < m ; j++){
                if(s[i][j] == '#' && s[i-1][j] != '#'){
                    flag = false;
                    break;
                }
            }
            if(flag == false) break;
        }
        cout << (flag ? "YES" : "NO") << endl;
    }
    return 0;
}