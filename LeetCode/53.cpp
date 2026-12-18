//# KADANE'S Algorithm
#include <vector>
#include <climits>
using namespace std;

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n=nums.size();
        int maxSum=INT_MIN;
        int sum=0;

        for(int i=0;i<n;i++){
            sum+=nums[i];
            maxSum=max(sum,maxSum);

            if(sum<0){
                sum=0;
            }

        }
        return maxSum;
    }
};


//* BRUTE APPROACH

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