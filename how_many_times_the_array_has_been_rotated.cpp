#include<bits/stdc++.h>
using namespace std;
int findMinimum(vector<int>& arr){
    int n=arr.size();
    int ans=INT_MAX;
    int low=0;
    int high=n-1;
    int index=-1;
    while(low<=high){
        int mid=(low+high)/2;
    
    if(arr[low]<=arr[high]){
        if(arr[low]<ans){
            ans=arr[low];
            index=low;
    }

    }
    if(arr[low]<=arr[mid]){
        if(arr[low]<ans){
            ans=arr[low];
            index=low;
        }
        low=mid+1;
    }
    else {
        if(arr[mid]<ans){
            ans=arr[mid];
            index=mid;
        }
        high=mid-1;
    }

}
return index;
}
int main(){
    vector<int> arr={4,5,6,7,0,1,2,3};
    int result=findMinimum(arr);
    cout<<result;
}