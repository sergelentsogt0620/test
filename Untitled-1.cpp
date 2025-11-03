#include<iostream>
#include <vector>
#include <string>
using namespace std;
int main()
{
    string a,b;
    int c;
    getline(cin,a);
    getline(cin,b);
    cin >> c;
        int i=0;
        while(i<a.size() && i<b.size() && a[i]==b[i]){
            i++;
        }
        int mini=a.size()+b.size()-2*i;
        if(c>=a.size()+b.size()){
            cout << "YES";
        }
        else{
            if(c>=mini && (c-mini)%2==0){
                cout << "YES";
            }
            else{
                cout << "NO";
            }
        }
    return 0;
}
