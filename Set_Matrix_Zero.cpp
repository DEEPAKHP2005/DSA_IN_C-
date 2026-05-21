// //Brute force 
// #include<bits/stdc++.h>
// using namespace std;
// void setMatrixZero(vector<vector<int>>& matrix){
//     int m=matrix.size();
//     int n=matrix[0].size();
//     for(int i=0;i<m;i++){
//         for(int j=0;j<n;j++){
//             if(matrix[i][j]==0){
//                 for(int col=0;col<m;col++){
//                     if(matrix[i][col]!=0){
//                         matrix[i][col]=-1;
//                     }
//                 }
//                 for(int row=0;row<n;row++){
//                     if(matrix[row][j]!=0){
//                         matrix[row][j]=-1;
//                     }
//                 }
//             }
//         }
//     }
//     for(int i=0;i<m;i++){
//         for(int j=0;j<n;j++){
//             if(matrix[i][j]==-1){
//                 matrix[i][j]=0;
//             }
//         }
//     }

// }
// int main(){
//     vector<vector<int>> matrix={{1,1,1},{1,0,1},{1,1,1}};
//     setMatrixZero(matrix);
//     for(auto row : matrix){
//         for(auto val : row){
//             cout<<val<<" ";
//         }
//         cout<<endl;
//     }
//     return 0;
// }

// // better solution

#include<bits/stdc++.h>
using namespace std;
void setMatrixZero(vector<vector<int>> &matrix){
    int m=matrix.size();
    int n=matrix[0].size();
    vector<int> row(m,0);
    vector<int> col(n,0);
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
        if(matrix[i][j]==0){
            row[i]=1;
            col[j]=1;
            }
        }
    }
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(row[i]==1 || col[j]==1){
                matrix[i][j]=0;
            }
        }
    }
}
int main(){
    vector<vector<int>> matrix={{1,1,1},{1,0,1},{1,1,1}};
    setMatrixZero(matrix);
    for(auto row : matrix){
        for(auto val : row){
            cout<<val<<" ";
        }
        cout<<endl;
    }
    return 0;
}