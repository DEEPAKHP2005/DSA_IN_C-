//optimal solution
#include<bits/stdc++.h>
using namespace std;
void RightRotate(int arr[], int n, int k){
    reverse(arr, arr+n);
    reverse(arr, arr+k);
    reverse(arr+k, arr+n);
}
int main(){
    int n=7;
    int arr[7];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int k=3;
    RightRotate(arr,n,k);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

}
