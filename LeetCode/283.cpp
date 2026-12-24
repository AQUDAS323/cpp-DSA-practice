//* Brute Force Approach

#include <vector>
using namespace std;
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        vector <int> ans;
        for(int i: nums){
            if(i!=0){
                ans.push_back(i);
            }
        }

        for(int i:nums){
            if(i==0){
                ans.push_back(i);
            }
        }

        for(int i=0;i<nums.size();i++){
            nums[i]=ans[i];
        }

    }
};


//# Optimal Approach

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int sl=0;
        for(int fa=1;fa<nums.size();fa++){
            if(nums[sl]==0 && nums[fa]!=0){
                swap(nums[sl],nums[fa]);
                sl++;
            }
            else if(nums[sl]!=0){
                sl++;
            }   
        }
    }
};