#include<bits/stdc++.h>
using namespace std;
vector<int> prefix_sum(vector<int>& arr,int n){
    vector<int> prefix(n);
    prefix[0]=arr[0];
    for(int i=1;i<n;i++){
        prefix[i]=prefix[i-1] + arr[i];
    }
    return prefix;
}
int main(){
    vector<int> arr={3,4,8,-9,20,6};
    int n=6;
    vector<int> result=prefix_sum(arr,n);
    for(int i=0;i<n;i++){
        cout<<result[i]<<" ";
    }
}