#include<bits/stdc++.h>
using namespace std;
int findMinimum(vector<int>& arr){
    int n=arr.size();
    int ans=INT_MAX;
    int low=0;
    int high=n-1;
    while(low<=high){
        int mid=(low+high)/2;
    
    if(arr[low]<=arr[high]){
        ans=min(ans,arr[low]);
    }
    if(arr[low]<=arr[mid]){
        ans=min(ans,arr[low]);
        low=mid+1;
    }
    else {
        ans=min(ans,arr[mid]);
        high=mid-1;
    }

}
return ans;
}
int main(){
    vector<int> arr={1,2,3};
    int result=findMinimum(arr);
    cout<<result;
}