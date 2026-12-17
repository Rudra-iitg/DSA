#include <iostream>
#include <vector>
using namespace std;
int main(){
    int n;
    cin >> n;
    while(n--){
        int a;
        cin >>a ;
        vector<int> arr(a,0);
        for(int &x: arr ){
            cin >> x;
        }
        sort(arr.begin(), arr.end());
        bool flag = false;
        int num = 3;
        int i = 0;
        while(a--){
            if(arr[i] == 1){
                flag = true;
                break;
            }
            if(arr[i] == num || arr[i] == num+1){
                flag = true;
                break;
            }
            else if(arr[i] >= n ){
                num +=3;
            }
            else{
                i++;
            }
            
        }
        cout << (flag ?  arr[i] : -1) << endl;
    }
    return 0;
}
