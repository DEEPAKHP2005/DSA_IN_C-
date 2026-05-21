#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> arry={1,2,3,4,5,7,8};
    int x =2;
    auto it=lower_bound(arry.begin(),arry.end(),x);
    int position= it - (arry.begin());
    cout<<position;
}