// brutte force method 
#include<bits/stdc++.h>
using namespace std;
// void leftRotate(int arr[], int n,int k){
//     k=k%n;
//     int temp[k];
//     for(int i=0;i<=k;i++){
//         temp[i]=arr[i];
        
//     }
//     for(int i=k;i<n;i++){
//         arr[i-k]=arr[i];

//     }
//     for(int i=0;i<k;i++){
//         arr[n-k+i]=temp[i];
//     }




// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++){
//         cin>>arr[i];

//     }
//     int k=3;
//     leftRotate(arr,n,k);
//     for(int i=0;i<n;i++){
//         cout<<arr[i]<<" ";
//     }

// }

// optimal solution

/* n=7
1 2 3 4 5 6 7
K=3
arr,arr+k(1 to 3)
arr+k,arr+n(4 to 7)
arr, arr+n(1 to 7)
*/

void RotateLeft(int arr[], int n, int k){
    reverse(arr,arr+k); 
    reverse(arr+k,arr+n);
    reverse(arr,arr+n);
}
int main(){
    int n=7;
    int arr[7];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int k=3;
    RotateLeft(arr,n,k);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

}
