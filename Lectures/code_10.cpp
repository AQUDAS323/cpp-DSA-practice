//? METHOD TO PRINT ALL SUBARRAY

/*#include<iostream>
using namespace std;

int main(){
    int arr[]={1,2,3,4,5};
    int n=sizeof(arr)/sizeof(int);

    for(int st=0;st<n;st++){

        for(int end=st;end<n;end++){

            for(int i=st;i<=end;i++){

                cout<<arr[i];
            }
            cout<<" ";
        }

        cout<<endl;
    }

    return 0;
}*/


//? MAXIMUM SUBARRAY SUM

/*#include <iostream>
#include <climits>
using namespace std;

int main(){
    int arr[]={3,-4,5,4,-1,7,-8};
    int n =sizeof(arr)/sizeof(int);
    int maxsum=INT_MIN;
    for(int st=0;st<n;st++){
        int sum=0;
        for(int end=st;end<n;end++){
            sum+=arr[end];
            maxsum=max(sum,maxsum);
        }
    }
    cout<<"the maximum subarray sum = "<<maxsum<<endl;
    return 0;
}*/

//* for finding the exact subarray with maxsum,
//*use 2 more variables to find start and end points of that particular subarray 

//# KADANE'S Algorithm

#include <iostream>
#include<climits>
using namespace std;

int main(){
    int arr[]={3,-4,5,4,-1,7,-8};
    int n =sizeof(arr)/sizeof(int);
    int maxsum=INT_MIN;
    int sum = 0;

    for(int i=0;i<n;i++){
        sum+=arr[i];
        maxsum=max(sum,maxsum);

        if(sum<0){
            sum=0;
        }
    }

    cout<<maxsum<<endl;
    return 0;
}