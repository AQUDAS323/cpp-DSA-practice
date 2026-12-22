//# Moore's algorithm

#include<vector>
using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int ans=0;
        int freq=0;
        for (int i:nums){
            if(freq==0){
                ans=i;
            }

            if(i==ans){
                freq++;
            }
            else{
                freq--;
            }

        }
        return ans;
    }
};


//* Brute approach

/*#include <vector>
int main(){
    vector <int> vec={1,2,2,2,1};
    int n= vec.size();
    for(int i:vec){
        int count=0;
        for (int j:vec){
            if (i==j){
                count+=1;      
            }
        }
        if (count>n/2){
            cout<<i<<endl;
            return 0;
        }
    }
    return -1;
}*/

//? can also use sorting method