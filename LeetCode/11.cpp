//* Brute Approach --> using nested loops


//# Optimal Approach --> Two Pointer Approach
#include<vector>
using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height) {
        int st=0;
        int end=height.size()-1;
        int area;
        int maxArea=0;
        while(st<end){
            int l1=height[st];
            int l2=height[end];
            int wid=end-st;
            area=(min(l1,l2))*wid;
            maxArea=max(maxArea,area);
            if(l1<l2){
                st++;
            }
            else{
                end--;
            }
            
        }
        return maxArea;
    }
};