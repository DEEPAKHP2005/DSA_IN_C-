#include<bits/stdc++.h>
using namespace std;

//brute force method

// int missingNumber(vector<int> &num,int n){
//     for(int i=0;i<=n;i++)
//     {
//         bool found=false;       // nothing but not found
//         for(int j=0;j<n;j++)
//         {
//             if(num[j]==i)
//             {
//                 found =true;
//                 break;
//             }
//         }
//         if(found==false){
//             return i;
//         }
//     }
// }

//optimal solution

int op_missingNumber(vector<int> &num,int n)
{
    int total= n*(n+1)/2;
    int sum=0;
    for(int i=0;i<n;i++){
        sum += num[i];
    }
    return total - sum;
}


int main(){
    int n;
    cin>>n;
    vector<int> num(n);
    for(int i=0;i<n;i++){
        cin>>num[i];
    }
    int number=op_missingNumber(num,n);
    cout<<"the missing number is: "<<number;
}
