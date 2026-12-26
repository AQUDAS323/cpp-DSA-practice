#include <vector>
using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int sl=0;

        for(int fa=1;fa<nums.size();fa++){
            if(nums[sl]!=nums[fa]){
                sl++;
                nums[sl]=nums[fa];
            }    
        }
        return sl+1;
    }
};