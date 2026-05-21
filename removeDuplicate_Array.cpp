#include<bits/stdc++.h>
using namespace std;
 // code by using brute force 
/*int RemoveDuplicate(int arr[],int n)
{
    set<int> st;
    for(int i=0;i<n;i++){
        st.insert(arr[i]);
        
    }
    int i = 0;
    for(auto it : st)
    {
        arr[i] = it;
        i++;
    }
    return i;
    
}
int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i = 0;i < n;i++)
    {
        cin>>arr[i];

    }
    int k=RemoveDuplicate(arr, n);
    for(int i=0;i<k;i++)
    {
        cout<<arr[i]<<" ";
    }

    return 0;
}*/


// chatgpt code



// #include<bits/stdc++.h>
// using namespace std;

// void RemoveDuplicate(int arr[], int n){
//     set<int> st;

//     // insert elements into set
//     for(int i = 0; i < n; i++){
//         st.insert(arr[i]);
//     }

//     // copy back to array
//     int i = 0;
//     for(auto it : st){
//         arr[i] = it;
//         i++;
//     }

//     // print unique elements
//     for(int j = 0; j < i; j++){
//         cout << arr[j] << " ";
//     }
// }

// int main(){
//     int n;
//     cin >> n;

//     int arr[n];
//     for(int i = 0; i < n; i++){
//         cin >> arr[i];
//     }

//     RemoveDuplicate(arr, n);
// }

// code by using optimal method
// int remove_duplicate(int arr[], int n)
// {
//     sort(arr, arr+n); // if given array not sorted
//     int i=0;
//     for(int j=1;j<n;j++){
//         if(arr[i]!=arr[j]){
//             arr[i+1]=arr[j];
//             i++;
//         }
//     }
//     return (i+1);

// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     int k=remove_duplicate(arr, n);
//     for(int j=0;j<k;j++){
//         cout<<arr[j];
//     }
// }



int rd(int arr[], int n){
    sort(arr, arr+n);
    int i=0;
    for(int j=1;j<n;j++){
        if(arr[i]!=arr[j]){
            arr[i+1]=arr[j];
            i++;
        }

    }
    return (i+1);


}
int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];}
    int k=rd(arr, n);
    for(int j=0;j<k;j++){
        cout<<arr[j];
    
    }

}