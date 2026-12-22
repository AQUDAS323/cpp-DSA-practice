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