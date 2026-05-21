#include<bits/stdc++.h>
using namespace std;
// // optimal solution
// vector<int> ArrayIntersection(vector<int> &a,int n,vector<int> &b,int m)
// {
//     int i=0;
//     int j=0;
//     vector<int> ans;
    
//     while(i<n && j<m){
//         if(a[i]<b[j]){
//             i++;
//         }
//         else if(b[j]<a[i]){
//             j++;
//         }
//         else{
//             ans.push_back(a[i]);
//             i++;
//             j++;
//         }

//     }
//     return ans;
// }

// brute force method
vector<int> bf_ArrayIntersection(vector<int> &A,int n,vector<int> &B,int m)
{
    int i=0;
    int j=0;
    vector<int> ans;
    int vis[m]={0};
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(A[i]==B[j] && vis[j]==0){
                ans.push_back(A[i]);
                vis[j]=1;
                break;

            }

            
            
        }
    }
    return ans;
}

int main(){
    int n;
    cin>>n;
    vector<int> A(n);
    for(int i=0;i<n;i++){
        cin>>A[i];
    }
    int m;
    cin>>m;
    vector<int> B(m);
    for(int i=0;i<m;i++){
        cin>>B[i];
    }
    // vector<int> result=ArrayIntersection(a,n,b,m); // optimal solution
    // for(int i=0;i<result.size();i++){
    //     cout<<result[i]<<" ";
    // }

    vector<int> result=bf_ArrayIntersection(A,n,B,m);//brute force
    for(int i=0;i<result.size();i++){
        cout<<result[i]<<" ";
    }
}