#include <iostream>
#include <vector>
using namespace std;
int main(){
    int n;
    cin >> n;
    while(n--){
        long long a , b , c;
        cin >> a >> b >> c;
        long long sum = b; 
        while(c--){
            long long x;
            cin >> x ;
            sum += min(a-1, x);
        }
        cout << sum << endl;
    }
    return 0;
}