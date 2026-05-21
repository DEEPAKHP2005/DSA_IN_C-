// finding fibonoci number using the Multiple Recursion Calls

#include<iostream>
using namespace std;
int f(int n){
    if(n<=1){
    return n;
    }
    int last = f(n-1);
    int seclast = f(n-2);
    return last + seclast;

}
int main()
{
    int n=4;
    f(n);
    cout<<f(n);
}