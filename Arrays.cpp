#include<bits/stdc++.h>
using namespace std;
int largest(vector<int> &arr, int n)
{
     int  lg=arr[0];
     for(int i=0;i<=n-1;i++){
        if(arr[i]>lg){
            lg=arr[i];

        }
     }
     return lg;
     
}


int main()
{
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int lg;
    lg=largest(arr, n);
    cout<<lg<<endl;
    
}

