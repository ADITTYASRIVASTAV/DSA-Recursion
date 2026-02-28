#include<iostream>
using namespace std;
// void num( int n, int count){
//     if(count==1){
//         cout<<1;
//         return;
//     }
//     num(n-1);
//     cout<<count;
// }

// int main(){
//  int n;
//  cout<<"enter the number..";
//  cin>>n;
//  cout<<(1,n);

// }
  
          // print number 1 to n

// void print( int num, int n){
//     if(num==n){
//         cout<<num<<endl;
//         return;
//     }

// cout<<num<<endl;
// print(num+1,n);

// }
  
//      int main(){
//          // print number 1 to n;
//           int n;
//           cout<<"enter the number..";
//           cin>>n;
//           print(1,n);
//      }

            
             void reverse( int n , int count){
                if( n==count ){
                    cout<<count<<endl;
                    return;
                }
                     cout<<n<<endl;
                     reverse(n-1,1);_
             }
          //   print number n to 1
            int main(){
                int x;
                cout<<"enter the number..";
                cin>>x;
                reverse(x,1);
            }