#include<iostream>
using namespace std;

 //factorial of number

//  int fact(int n){
//   if(n==1 || n==0)
//   return 1;
//   return n*fact(n-1);
// }
// int main(){
//     // factorial of number
//     int n;
//     cout<<"enter the number..";
//     cin>>n;
//     if(n<0){
//         cout<<"factorial is not possibel.";
//         return 0;
//     }
//     cout<<fact(n);
// }

        // sum of n natural number

          int sum(int n){

             // base case 
              if(n==1)
              return 1;
                 return n+sum(n-1);
          }
         
         int main(){
            int n;
            cout<<"enter the number..";
            cin>>n;
            cout<<sum(n)<<endl;
         }