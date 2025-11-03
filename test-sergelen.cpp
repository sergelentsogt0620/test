#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    int a,b,energy=100;
    cin >> a >> b;
    int n[a];
    for(int i=0; i<a; i++){
        cin >> n[i];
    }
    int temp=0;
    do{
        temp=(temp+b)%a;
        if(n[temp]==1){
            energy-=3;
        }
        else{
            energy--;
        }
    } while(temp!=0);
    cout << energy;
    return 0;
}
