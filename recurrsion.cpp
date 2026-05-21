#include<iostream>
using namespace std;

/*void f(int i, int n){
    if(i > n){
        return;
    }
    
    cout << "deepak" << endl;
    f(i + 1, n);
}

int main(){
    int n;
    cin >> n;
    
    f(1, n);   // start from 1
}*/
/*void f(int i,int n){
    if(i>n){
        return;
    }
    cout<<i<<endl;
    f(i+1,n);
    
}
int main()
{
    int n;
    cin>>n;
    f(1,n);
}*/

// print in terms of n -> 1
/*void f(int i,int n){
    if(i<1){
        return;
    }
    cout<<i<<endl;
    f(i-1,n);
    
}
int main()
{
    int n;
    cin>>n;
    f(n,n);
}*/

// print linearlay from 1 to n

/*void f(int i,int n){
    if(i<1){
        return;
    }
    f(i-1,n);
    cout<<i

}
int main(){
    int n;
    cin>>n;
    f(n,n);
}*/

// print from n to 1

void f(int i, int n){
    if(i > n){
        return;
    }
    
    f(i + 1, n);
    cout << i << " ";
}

int main(){
    int n;
    cin >> n;
    
    f(1, n);
}