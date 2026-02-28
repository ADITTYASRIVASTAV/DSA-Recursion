#include<iostream>
using namespace std;

 int fibbo(int n){
      // base case
         if(n<=1)
         return n;
      return fibbo(n-1)+fibbo(n-2);
 }
int main(){
     int f;
     cout<<"enter the value..";
     cin>>f;
   cout<<fibbo(f);

}

     // NTH stair 
        
    //   int nthstair (int n){
         
    //       // base condition
    //          if(n<=1)
    //          return 1;
    //      return nthstair(n-1) + nthstair(n-2);
    //   }

    //   int main(){
    //      int s;
    //      cout<<"enter the step..";
    //      cin>>s;
    //       cout<<nthstair(s);
    //   }

       // GCD of two number
        //  (18,48)              
        //  (48,18)
        //  (18,12)
        //  (12,6)
        //  (6,0)
        //  ans=6

         //  (12 ,39)  
        //  (39,12)
        //  (12,3)
        //  (3,0)
        // ans 3

          
    //         int gcd(int n, int m){
                   
    //                // base case
    //                 if(m==0){
    //                     return n;
    //                 }
    //             return  gcd(m,n%m);   // 18%48 = 18
    //         }

    //  int main(){
    //      int a,b;
    //      cout<<"enter the value of a,b..";
    //      cin>>a>>b;
    //    cout<<gcd(a,b);
    //  }