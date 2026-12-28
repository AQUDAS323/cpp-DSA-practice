#include <iostream>
#include <vector>
using namespace std;

int binarySearching(vector <int> arr,int target ){

    int st=0;
    int end=arr.size()-1;

    while(st<=end){
       int mid=st+(end-st)/2;//# To Prevent Overflow

       if(arr[mid]<target){
        st=mid+1;
       }

       else if(arr[mid]>target){
        end=mid-1;

       }
       else{
        return mid;
       }
    }

    return -1;
}
int main(){

    vector<int> arr1={-34,-1,3,6,7,15,24,39,50,75,89};//odd array

    vector<int> arr2={4,8,9,13,72,98,115,300};//even array
    int tar1=72;

    cout<<"the position of "<<tar1<<" is "<<binarySearching(arr2,tar1)<<endl;
    return 0;
}