#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    int a,maxi=0;
    cin >> a;
    int n[a][a];
    for(int i=0; i<a; i++){
        for(int j=0; j<a; j++){
            cin >> n[i][j];
        }
    }
    for(int i=0; i<a; i++){
        maxi=max(maxi,n[0][i]);
        maxi=max(maxi,n[i][a-1]);
    }
    cout << maxi;
    return 0;
}