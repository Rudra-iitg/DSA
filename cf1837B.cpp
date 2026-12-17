#include <iostream>
#include <string>
#include <algorithm>
#include <unordered_set>
using namespace std;
int main(){
    int n;
    cin >> n;
    while(n--){
        int k;
        string st;
        cin >> k >> st;
        unordered_set<int> s;
        int i = 0;
        s.insert(i);
        for(char x : st){
            if(x == '>'){
                i--;
                s.insert(i);
            }
            else{
                i++;
                s.insert(i);
            }
        }
        cout << s.size() << endl;
    }
    return 0;
}