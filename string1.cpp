#include<iostream>
using namespace std;
void rev(string &str,int start,int end){
    //base condition
     if(start>=end)
      return;
       
    // reverse
    // manually swap condition
          char c=str[start];
          str[start]=str[end];
          str[end]=  c;
         rev(str,start+1,end-1);
}
int main(){
    string str;
    cout<<"enter the string..";
    cin>>str;
      rev(str,0,5);
      cout<<str<<endl;  
}