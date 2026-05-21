// #include<bits/stdc++.h>
// using namespace std;
// vector<vector<int>> rotateClockWise(vector<vector<int>> &matrix){
//     int n=matrix.size();
//     vector<vector<int>> rotated(n, vector<int>(n));
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//             rotated[j][n-i-1]=matrix[i][j];
//         }
//     }

//     return rotated;
// }
// int main()
// {
//     vector<vector<int>> matrix={
//         {1,2,3},
//         {4,5,6},
//         {7,8,8 }};

//     vector<vector<int>> rotated=rotateClockWise(matrix);
//     for(auto row : rotated){
//         for(int val : row){
//             cout<<val<<" ";
//         }
//         cout<<endl;
//     }
// }

#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> rotateClockWise(vector<vector<int>> &matrix){
    int n=matrix.size();
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            swap(matrix[i][j],matrix[j][i]);
        }
    }
    for(int i=0;i<n;i++){
        reverse(matrix[i].begin(),matrix[i].end());
    }
    return matrix;
    
}
int main()
{
    vector<vector<int>> matrix={
        {1,2,3},
        {4,5,6},
        {7,8,9}};

    vector<vector<int>> rotated=rotateClockWise(matrix);
    for(auto row : rotated){
        for(int val : row){
            cout<<val<<" ";
        }
        cout<<endl;
    }
}