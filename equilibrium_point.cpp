#include<bits/stdc++.h>
using namespace std;
bool IsEquipoint(vector<int>& arr,int n){
    int sum=0;
    for(int i=0;i<n;i++){
        sum += arr[i];
    }
    int l_sum=0;
    for(int i=0;i<n;i++){
        if(l_sum == sum-arr[i]){
            return true;
        }
        else{
            l_sum += arr[i];
            sum -= arr[i];
        }
    }
    return false;
}
int main(){
    vector<int> arr={3,4,8,-9,20,6};
    int n=6;
    bool result=IsEquipoint(arr, n);
    cout<<result;
}