//*MY SOLUTION

#include <vector>
using namespace std;

class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int n=nums.size(),sum=0;
        vector<int> runningsum(n);
        for(int i=0;i<n;i++){
            sum+=nums[i];
            runningsum[i]=sum;
        }
        return runningsum;
    }
};


//# BETTER--> introducing less variables

/*class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int n = nums.size();
        for(int i=1;i<n;i++){
            nums[i] = nums[i] + nums[i-1];
        }
        return nums;
    }
};*/