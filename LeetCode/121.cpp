//*My Solution

/*#include <vector>
#include <climits>
using namespace std;
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int buyDay=0;
        int sellDay=0;
        int buyPrice=INT_MAX;
        int sellPrice=INT_MIN;
        int bestProfit=0;
        for(int i=0;i<n;i++){

            if(buyPrice>prices[i]){
                buyPrice=prices[i];
                buyDay=i;
                sellPrice=prices[i];
                sellDay=i;
            }

            if(sellPrice<prices[i]){
                sellPrice=prices[i];
                sellDay=i;
            }

            if(sellDay>buyDay){
                bestProfit=max(bestProfit,(sellPrice-buyPrice));

            }

        
        }
        return  bestProfit;

    }
};*/


//# Better Method

#include <vector>
#include<climits>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int minPrice=INT_MAX;
        int maxProfit=0;

        for(int i:prices){

            if(i<minPrice){
                minPrice=i;
            }
            else{
                int profit=i-minPrice;
                maxProfit=max(maxProfit,profit);
            }
        }
        return maxProfit;

    }
};

//? we can also use TWO POINTER APPROACH-SAME DIRECTION