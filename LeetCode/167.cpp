//? Similar To Pair Sum

#include <vector>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int st=0;
        int end =numbers.size()-1;
        vector <int> ans;
        while(st<end){
            int sum=numbers[st]+numbers[end];

            if(sum<target){
                st++;
            }

            else if(sum>target){
                end--;
            }

            else{
                ans.push_back(st+1);
                ans.push_back(end+1);
                break;
            }
        }
        return ans;
        

    }
};