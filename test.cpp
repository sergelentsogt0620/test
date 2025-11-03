#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void miles(vector <long long> n,int a){
    long long sum=0;
    for(int i=0; i<a; i++){
        long long hoyr=1;
        for(int j=0; j<i; j++){
            hoyr*=2;
        }
        sum+=n[i]*hoyr;
    }
    cout << sum;
}
int main(){
    int a;
    cin >> a;
    vector <long long> n(a);
    for(int i=0; i<a; i++){
        cin >> n[i];
    }
    sort(n.begin(),n.end(),greater<int>());
    miles(n,a);
    return 0;
}