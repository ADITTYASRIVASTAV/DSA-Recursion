#include<iostream>
using namespace std;
int num(int n,int count){
    if(n==count){
        cout<<n;
        return;
    }
    cout<<n<<endl;
   num(n+1,count);

}
int  main(){
    int n=5;
    num(1,n);
}