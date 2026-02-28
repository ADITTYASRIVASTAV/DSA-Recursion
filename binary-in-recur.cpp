#include<iostream>
using namespace std;
   
   bool binarysearch(int arr[], int start , int end , int x){

       if(start>end)
       return 0;
        
    int mid =start+(end-start)/2;
                  if(arr[mid]==x)
                  return 1;
                  else if(arr[mid]<x)
                  return binarysearch(arr, mid+1, end,x);
                  else
                  return binarysearch(arr, start, mid-1,x);
   }
int main(){
int arr[]={0,4,7,8,9};
 int x=9;
  cout<<binarysearch(arr,0,4,x);

    // binary serach is aplicabel for sorted array..
}


   // time and space complexcity
    // total time taken by an algorithm to run as a function of its input size 
     // total space taken by an algorithm to run as a function of its input size