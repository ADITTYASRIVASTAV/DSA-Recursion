#include<iostream>
using namespace std;
 bool cheakstring(string str, int start,int end){
   // base condition
   if(start>=end)
   return 1;

    // not matched
    if(str[start]!=str[end])
    return 0;
     // matched
     else
      return cheakstring(str,start+1,end-1);
 }
int main(){
    string str;
    cout<<"enter the string..";
    cin>>str;
    cout<<cheakstring(str,0,2);
}
