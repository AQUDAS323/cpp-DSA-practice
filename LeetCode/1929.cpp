//* MY SOLUTION

#include <vector>
using namespace std;

class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> ans;
        for(int a=0;a<2;a++){
            for(int i: nums){
            ans.push_back(i);
           }
        }

        return ans;
    }
};

//# BETTER APPROACH -->using single loop

/* #include <vector>
using namespace std;

class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n= nums.size();
        vector<int> ans(2*n);
        for(int i=0;i<n;i++){
            ans[i]=nums[i];
            ans[i+n]=nums[i];
        }

        return ans;
        
    }
};*/