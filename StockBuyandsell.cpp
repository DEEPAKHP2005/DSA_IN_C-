#include<bits/stdc++.h>
using namespace std;

int stockbuyshell(vector<int> &profit){
    int n = profit.size();
    int mini=profit[0];
    int maxi = 0;
    for(int i=0;i<n;i++){
        int cost = profit[i]-mini;
        maxi = max(maxi, cost);
        mini = min(mini,profit[i]);
    }
    return maxi;

}
int main(){
    vector<int> profit={9,2,5,6,7,1,11,12};
    int result=stockbuyshell(profit);
    cout<<result;
}