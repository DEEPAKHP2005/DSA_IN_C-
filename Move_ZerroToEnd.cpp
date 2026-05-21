//optimal solution
//input-1 0 2 0 3 0 4
//output-1 2 3 4 0 0 0
#include<bits/stdc++.h>
using namespace std;
void MoveZero(int arr[], int n){
    int j=0;
    if (j==-1) return;
    for(int i=j+1;i<n;i++){
        if(i==0){
            j=i;
            break;
        }
    }
    for(int i=0;i<n;i++)
    {
        if(arr[i]!=0){
            swap(arr[i],arr[j]);
            j++;
            
    

        }
}}
int main(){
    int n=7;
    int arr[7];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    MoveZero(arr, n);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
