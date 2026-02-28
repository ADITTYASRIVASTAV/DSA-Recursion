#include<iostream>
using namespace std;
 void lowercase( string &s , int index){

    // base condition
    //  if (index==-1)
    //  return;
      int ans=0;

   // s[index] =   'A' + (s[index] - 'a'); 
          //  lowercase(s,index-1);

    for(int i=0; i<=index; i++){
       ans+=   'A' + (s[i] - 'a');
    }
     cout<<ans ;
 
     
 }
int main(){
    // lowercase

      string s;
     cout<<"enter the string..";
   cin>>s;

    int index;
    cout<<"enter the index..";
    cin>>index;
    lowercase(s,index);
  // cout<<s<<endl;
}