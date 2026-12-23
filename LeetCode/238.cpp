//* Brute Force Approach

#include <vector>
using namespace std;

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector <int> answer(nums.size());
        for(int i=0;i<nums.size();i++){
            int mult=1;
            for(int j= 0;j<nums.size();j++){
                if(i!=j){
                    mult*=nums[j];
                }
            }
            answer[i]=mult;
        }

        return answer;
        
    }
};

//# Optimal Approach --> Time Complexity = O(n) 

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector <int> answer(n);
        vector <int> prefix(n,1);
        vector <int> suffix(n,1);

        for(int i=1;i<n;i++){
            prefix[i]=prefix[i-1]*nums[i-1];
        }

        for(int i=n-2;i>=0;i--){
            suffix[i]=suffix[i+1]*nums[i+1];
        }

        for(int i=0;i<n;i++){
            answer[i]=prefix[i]*suffix[i];
        }

        return answer;
    }
};


//# Optimal solution --> Time Complexity = O(n) & Space complexity =O(1)

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector <int> answer(n,1);

        for(int i=1;i<n;i++){

            answer[i]=answer[i-1]*nums[i-1];
        }
        int suffix=1;

        for(int i=n-2;i>=0;i--){
            suffix*=nums[i+1];
            answer[i]*=suffix;
        }
        return answer;
    }
};