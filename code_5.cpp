// #include <iostream>
// using namespace std;
// int sumOfDigits(int n){
//     int digitSum=0;
//     while(n>0){
//         int lastDigit = n%10;
//         n=n/10;
//         digitSum+=lastDigit;
//     }
//     return digitSum;
// }
   


// int main() {
//     cout<<"Sum of digits ="<<sumOfDigits(1234)<<endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int fact(int a){
//     int mult=1;
//     for(int i=1;i<=a;i++){
//         mult*=i;
//     }
//     return mult;
// }
// int main(){
//     int n,r;
//     cout<<"n = ";
//     cin>>n;
//     cout<<"r = ";
//     cin>>r;
//     float nFact =fact(n);
//     float rFact =fact(r);
//     float nrFact=fact(n-r);

//     float BC=nFact/((nrFact)*(rFact));

//     cout<<"factorial = "<<BC<<endl;

//     return 0;
// }


// #include <iostream>
// using namespace std;
// void primeNum(int n){
    
//     for(int j=2;j<=n;j++){
//         bool isPrime = true;
//         for(int i=2;i<j;i++){
//             if(j%i==0){
//                 isPrime=false;
//                 break;
//             }    
//         }if(isPrime==true){
//             cout<<j<<" ";
            
//         }
        
//     }
//     cout<<endl;    
// }
// int main(){
//     primeNum(17);

//     return 0;
// }


#include <iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter value of n\n";
    cin>>n;
    int a=0;
    int b=1;
    if(n==1){
        cout<<a<<endl;
        return 0;
    }
    if(n==2){
        cout<<b<<endl;
        return 0;
    }

    for(int i=3;i<=n;i++){
        int nextDigit=a+b;
        a=b;
        b=nextDigit;
    }
    cout<<b<<endl;

    return 0;
}