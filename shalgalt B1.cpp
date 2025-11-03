#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    int a;
    cin >> a;
    int n[a],ans[1000]={0};
    for(int i=0; i<a; i++){
        cin >> n[i];
        ans[n[i]]++;
    }
    for(int i=0; i<1000; i++){
        if(ans[i]==1){
            cout << i;
        }
    }
    return 0;
}