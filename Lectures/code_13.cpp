//* Binary Exponentiation -->LeetCode 50
using namespace std;

class Solution {
public:
    double myPow(double x, int n) {
        long binForm=n;
        bool isNeg=false;
        if(binForm<0){
            isNeg=true;
            binForm=-binForm;
        }
        double ans=1;
        while(binForm>0){
            if(binForm%2==1){
                ans*=x;
            }
            x*=x;
            binForm/=2;
        }
        if(isNeg==true){
            return 1/ans;
        }
        else{
        return ans;}
    }
    
};

//? we use long,whenever an integer n is negative holding some infinite value and we are changing "n" with "-n"
//? when converting "x" with "1/x" and code includes multiplicays multiply first and at last convert to "1/x" to avoid errortion,alwa

//* Buy and Sell Of stock--> LeetCode 121

#include <vector>
#include <climits>

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxProfit=0;
        int buyP=INT_MAX;
        for(int i:prices){
            buyP=min(buyP,i);
            if(i>buyP){
                maxProfit=max(maxProfit,(i-buyP));
            }
           
        }
        return maxProfit;
    }
};