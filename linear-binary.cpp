#include<iostream>
using namespace std;
   int linearsearch( int arr[] , int x , int index , int N){
         // base condition
             if(index==N)
             return 0;


         if(arr[index] ==x)
        // return 1;
        return index;
         return linearsearch(arr,x,index+1,N);
          }



int main(){
   int arr[] = {2,3,4,5,6,7};
   int x=2;
 
        cout<<linearsearch(arr,x,0,6)<<endl;
} 

