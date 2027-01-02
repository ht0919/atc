#include <bits/stdc++.h>
using namespace std;
int main() {
    string S1,S2;
    int V1,V2;
    cin>>S1>>V1>>S2>>V2;
    if (V1==V2) {
        cout<<"DRAW"<<endl;
    } else if (V1>V2) {
        cout<<S1<<endl;
    } else {
        cout<<S2<<endl;
    }
    return 0;
}