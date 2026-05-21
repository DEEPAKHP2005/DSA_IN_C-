//  check is the given arr sorted
#include<bits/stdc++.h>
using namespace std;
int  arraysort(int arr[], int n){

    for(int i=1;i<n;i++){       // i=1 not i=0 because when i=0 arr[i-1]=-1;
        if(arr[i]>=arr[i-1]){
        
        }
        else
        {
            return false;
        }
        return true;
    }
    
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];

    }
    int as=arraysort(arr, n);
    cout<<as;

}