#include<iostream>
using namespace std;
void counting(int n){
    if(n==0){
        return;
    }
  
    cout<<n;
    cout<<endl;
    counting(n-1);


// void fun3(int n){
//     if(n==0){
//         cout<<"happy birthday\n";
//         return;
//     }
//     cout<<n<<"days for happy birthday\n";
//      fun3(n-1);
// }
}
int main(){
    int x;
    cout<<"enter the valiue of x..";
    cin>>x;
    // fun3(x);
     counting(x);
}
