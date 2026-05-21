#include<bits/stdc++.h>
using namespace std;
int FirstIndex(vector<int> &arr,int x){
    int n=arr.size();
    int first=-1;
    int low=0,high=n-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(arr[mid]==x){
            first=mid;
            high=mid-1;
        }
        else if(arr[mid]<x){
            low=mid+1;
        }
        else high=mid-1;
    }
    return first;
}
int lastIndex(vector<int> &arr,int x){
    int n=arr.size();
    int last=-1;
    int low=0,high=n-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(arr[mid]==x){
            last=mid;
            low=mid+1;
        }
        else if(arr[mid]<x){
            low=mid+1;
        }
        else high=mid-1;
    }
    return last;
}
pair<int, int> firstandlast(vector<int> &arr,int x){
    int f=FirstIndex(arr,x);
    int l=lastIndex(arr,x);
    if(f==-1) return {-1,-1};
    else {return {f,l};}
}
int main()
{
    vector<int> arr={1,1,1,1};
    int x=1;
    pair<int,int> result=firstandlast(arr,x);
    cout<<result.first+result.second+1;
}