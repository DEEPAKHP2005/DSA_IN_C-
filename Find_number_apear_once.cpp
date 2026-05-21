//////////// brute force method/////////

// #include<bits/stdc++.h>
// using namespace std;
// int Findnumber(int arr[], int n){
//     for(int i=0;i<n;i++){
//         int count=0;
//         int num=arr[i];
//         for(int j=0;j<n;j++){
//             if(arr[j]==num){
//                 count++;
//             }
//         }
        
    
//     if(count==1) return arr[i];
    
//     }
// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     int number=Findnumber(arr, n);
//     cout<<number;
// }

///////////// better solution///////////

// #include<bits/stdc++.h>
// using namespace std;
// int Findnumber(int arr[],int n){
//     unordered_map<int, int> freq;
//     for(int i=0;i<n;i++){
//         freq[arr[i]]++;
//     }
//     for(auto it : freq){
//         if(it.second==1);
//         return it.first;
//     }
// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     int number=Findnumber(arr, n);
//     cout<<number;
// }


///// optimal solution

#include<bits/stdc++.h>
using namespace std;
int Findnumber(int arr[],int n){
    int x=0;
    for(int i=0;i<n;i++){
        x ^= arr[i];
    }
    return x;
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int number=Findnumber(arr, n);
    cout<<number;
}
