#include<iostream>
using namespace std;
//  void even( int n,int count){
       
//        if( n>count){
//         return;
//        }
      
//        even(n+2 ,count); 
//         cout<<n<<endl;
      
//  }
// int main(){
//      // print even number and odd number code
//      int e;
//      cout<<"enter the number..";
//      cin>>e;
//      even(2,e); // change 1, with 2 
// }


      void printeven( int n){
        if(n==2){
            cout<<n<<endl;
            return;
        }
        // cout<<n<<endl;
        printeven(n-2);
         cout<<n<<endl;
       
      }
        int main(){
            int e; 
            cout<<"enter the number..";
            cin>>e;
            if(e%2==1){
                e--;
            }
            printeven(e);
            
        }