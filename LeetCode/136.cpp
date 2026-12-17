//* MY SOLUTION

#include<vector>
using namespace std;

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        for(int i=0; i<nums.size();i++){
            bool isUnique=true;

            for(int j=0;j<nums.size();j++){

                if(i!=j&& nums[i]==nums[j]){
                    isUnique=false;
                    break;
                }
            }

            if(isUnique==true){
                return nums[i];
            }
        }
        return -1;
        
    }
};


//# BETTER APPROACH --> using bitwise XOR

/* #include <vector>
using namespace std;

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int val1=0;
        for(int val: nums){
            val1^=val;
        }
        return val1;
        
        
    }
};*/