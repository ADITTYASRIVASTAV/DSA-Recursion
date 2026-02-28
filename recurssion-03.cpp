#include<iostream>
using namespace std;
//  void multi(int n){
//     int i=1;
//     if(i<11){
//         return;
//     }
             
//         cout<<n*i;
      
//         multi(n*i);
//         i++;
      
 
//  }

    void even(int n){
        if(n==2){
           cout<<2<<n;
          
            return;
        }
        cout<<n;
        cout<<endl;
        even(n-2);
    }
int main(){
    int x;
    cout<<"enter the value of x..";
    cin>>x;
    // multi(x);
     even(x);
}