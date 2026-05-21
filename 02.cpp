#include <iostream>
using namespace std;
int reversenumber(int n){
    int original=n;
    int rn=0;
    
    while(n>0)
   
    {
        int lastdigit=(n%10);
        rn=(rn*10)+lastdigit;
        n=n/10;

    }
    cout<<rn<<endl;
    
    if(original==rn){
        cout<<"given number is palindrome"<<endl;

    }
    else
    cout<<"the given number not a palindrome"<<endl;
    
}
int main()
{

    int n;
    cin>>n;
    reversenumber(n);
    // if(n==rev){
    //     cout<<"given number is palindrome";

    // }
    // else
    // cout<<"the given number not a palindrome";
    

    

}