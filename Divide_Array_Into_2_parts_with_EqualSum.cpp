#include<bits/stdc++.h>
using namespace std;
int findsumEqualingIndex(vector<int>& arr){
    int n=arr.size();
    int totalsum=0;
    for(int i=0;i<n;i++){
        totalsum +=arr[i];
    }
    int prefix=0;
    int ans=0;
    for(int i=1;i<n-1;i++){
        prefix += arr[i];
        ans = totalsum-prefix;
    }
    if(ans==prefix){
        return 1;
    }
    return 0;
}
int main(){
    vector<int> arr={12,12,12,12};
    int result=findsumEqualingIndex(arr);
    cout<<result;
}
        

    
