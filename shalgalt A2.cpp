#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>
using namespace std;
int main(){
    int a;
    cin >> a;
    int n[a][a];
    int steps=1;
    int zuun=0, baruun=a-1, dood=a-1, deed=0;
    while(steps<=a*a){
        for(int i=zuun; i<=baruun; i++){
            n[deed][i]=steps++;
        }
        deed++;
        for(int i=deed; i<=dood; i++){
            n[i][baruun]=steps++;
        }
        baruun--;
        for(int i=baruun; i>=zuun; i--){
            n[dood][i]=steps++;
        }
        dood--;
        for(int i=dood; i>=deed; i--){
            n[i][zuun]=steps++;
        }
        zuun++;
    }
    for(int i=0; i<a; i++){
        for(int j=0; j<a; j++){
            cout <<setw(3) << n[i][j] << " ";
        }
        cout << "\n";
    }
    
    return 0;
}