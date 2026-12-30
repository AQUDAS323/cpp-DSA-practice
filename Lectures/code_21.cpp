//*Book Allocation Problem

#include <iostream>
#include <vector>
using namespace std;

bool isValid(vector <int> arr,int n,int m,int mid){

    int st=1,pages=0;
    for(int i=0;i<n;i++){
        if(arr[i]>mid){
            return false;
        }

        if(pages+arr[i]<=mid){
            pages+=arr[i];
        }

        else{
            st++;
            pages=arr[i];
        }
    }
    if(st<=m){
        return true; 
    }

    else if(st>m){
        return false;
    }
}

int allocateBooks(vector <int> arr,int n,int m){
    if(m>n){
        return -1;
    }

    int sum=0;
    int ans=-1;
    for (int i:arr){
        sum+=i;
    }
    int st=0, end=sum;
    while(st<=end){
        int mid= st+(end-st)/2;

        if(isValid(arr,n,m,mid)==true){
            ans=mid;
            end=mid-1;
        }

        else{
            st=mid+1;
        }
    }

    return ans;
}

int main(){
    vector <int> arr1={15,17,20};
    int n=4,m=2;

    cout<<allocateBooks(arr1,n,m)<<endl;
    return 0;
}