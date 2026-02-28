#include<iostream>
using namespace std;
int cheakvowel(string str,int index){
  // base condition
if(index==-1)
return 0;

// vowel
 if(str[index]=='a'|| str[index]=='e'|| str[index]=='i'|| str[index]=='o'|| str[index]=='u')
         return 1+cheakvowel(str,index-1);

         else
         return cheakvowel(str,index-1);
}
 
int main(){
    string str;
    cout<<"enter the string..";
    cin>>str;
    cout<<cheakvowel(str,5);
}