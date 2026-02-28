#include<iostream>
using namespace std;

//   int pow( int num, int n){
 
//   // base condition
//   if(n==1)
//   return num;
//     return num*pow(num,n-1);   // 2power 9

//   }
// int main(){
//     // power of 2
     
//      int p;
//      cout<<"enter the number..";
//      cin>>p;
//      cout<<pow(2,p);
// }

int sqrsum( int n){
        
         if(n==1)
         return 1;
      return (n*n) + sqrsum(n-1);
}

    int main(){
        int s;
        cout<<"enter the value..";
        cin>>s;
         cout<<sqrsum(s);
    }