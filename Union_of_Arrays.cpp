//brute force method 
#include<bits/stdc++.h>
using namespace std;
vector<int> FindUnion(int arr1[], int arr2[],int n, int m){
    set<int> st;
    for(int i=0;i<n;i++){
        st.insert(arr1[i]);
    }
    for(int i=0;i<n;i++){
        st.insert(arr2[i]);
    }
    vector<int> unionArr(st.begin(), st.end());
        return unionArr;

}
int main()
{
    int n;
    cin>>n;
    int arr1[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr1[i];
    }
    int m;
    cin>>m;
    int arr2[m];
    for(int i=0;i<m;i++){
        cin>>arr2[i];
    }
    vector<int> result=FindUnion(arr1, arr2, n, m);
    cout << "Union of arr1 and arr2 is: ";
    for(int i = 0; i < result.size(); i++){
        cout<<result[i]<<" ";
    }
    // for (int val : result)
    // {
    //     cout << val << " ";
    // }

}

//optimal solution

vector<int> OS_FindUnion(int arr1[], int arr2[],int n, int m)
{
    vector<int> Union;
    int i=0,j=0;
    while(i<n && j<m)
    {
        if(arr1[i]<arr2[j])
        {
        if(Union.empty() || Union.back()!=arr1[i])
        {
            Union.push_back(arr1[i]);
            
        }
        i++;
        }
        else if(arr2[j]<arr1[i])
        {
        if(Union.empty() || Union.back()!=arr2[j])
        {
            Union.push_back(arr2[j]);
            
        }
        j++;
        
        }
        else
        {
        if(Union.empty() || Union.back()!=arr1[i])
        {
            Union.push_back(arr1[i]);
        }
        i++;
        j++;
        }
    }
        while(i<n){
            if(Union.empty() || Union.back()!=arr1[i])
        {
            Union.push_back(arr1[i]);
        }
        i++;

        }
        while(j<m){
            if(Union.empty() || Union.back()!=arr2[j])
        {
            Union.push_back(arr2[j]);
        }
        j++;

        }
        return Union;

}
int main()
{
    int n;
    cin>>n;
    int arr1[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr1[i];
    }
    int m;
    cin>>m;
    int arr2[m];
    for(int j=0;j<m;j++)
    {
        cin>>arr2[j];
    }
    vector<int> result=OS_FindUnion(arr1, arr2, n, m);
    cout << "Union of arr1 and arr2 is: ";
    // for(int i = 0; i < result.size(); i++){
    //     cout<<result[i]<<" ";
    // }
    for (int val : result)
    {
    cout << val << " ";
    }
}