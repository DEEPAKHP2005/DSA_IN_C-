// reversion of an array by using a recursive function
#include <iostream>
using namespace std;
void f(int i,int arr[],int n)
{
    if(i>=(n/2))
    return;
    swap(arr[i],arr[n-i-1]);
    f(i+1,arr,n);


}
int main(){
    int n,i;
    cin>>n;
    int arr[n];
    for(i=0;i<n;i++){
        cin>>arr[i];
    }
    f(0,arr,n);
    for(i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

}




