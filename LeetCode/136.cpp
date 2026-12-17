#include <vector>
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
};