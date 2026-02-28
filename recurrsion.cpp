#include<iostream>
using namespace std;
 void fun0(int n){
 cout<<"happy birthday";
  }
 void fun1(int n){
 cout<<n<<"days left for birthday\n";
  fun0(n-1);
  }
  void fun2(int n){
 cout<<n<<"days left for birthday\n";
 fun1(n-1);
  }
 void fun3(int n){
 cout<<n<<"days left for birthday\n";
    fun2(n-1);
  }
 
int main(){
    int n=3;
    //    a function call itself  agin and again 
    // until a specific condition met 

    //   for(int i=0; i<6; i++){
    //     cout<<i<<"days left for birthday..\n";
    //   }
    //    cout<<"happy birthday..";


          fun3(3);
        //   fun2(2);
        //   fun1(1);
        //   fun0(0);   
  }
