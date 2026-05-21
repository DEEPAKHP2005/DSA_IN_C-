#include<bits/stdc++.h>
using namespace std;
int linearsearch(int arr[],int n,int num){
    for(int i=0;i<n;i++){
        if(arr[i]==num){
            return i;
        }
    }
    return -1;
}

int main()
{
    int n;
    cin>>n;
    int arr[n];
    // for(int i=0;i<n;i++){
    //     cin>>arr[i];
    // }
    srand(time(0));

    for(int i = 0; i < n; i++) {
        arr[i] = rand() % 100;
    }
    int num;
    cin>>num;
    int number=linearsearch(arr,n,num);
    cout<<number<<endl;
    if(number==-1){
        cout<<"\nnumber is not found in the array"<<endl;
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" "<<endl;
    }
    
    for(int i=0;i<n;i++){
        if(arr[i]==num){
            cout<<"you win";
        }
        else
    {
            cout<<"Computer win"<<endl;
            break;
        }
    }

}