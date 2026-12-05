#include <bits/stdc++.h>
using namespace std;
int main() {
    float A,B; cin>>A>>B;
    string ans="A";
    if((A*2.54)<B) ans="B";
    cout<<ans<<endl;
    return 0;
}