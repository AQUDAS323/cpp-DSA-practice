// #include <iostream>
// using namespace std;

// void DecToBin(int n){
//     int sum=0;
//     int pow=1;
//     while(n>0){
//         int rem=n%10;
//         n/=10;
//         sum+=(rem*pow);
//         pow*=2;
//     }
//     cout<<sum<<endl;
// }

// int main(){
//     DecToBin(101010);

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main(){
//     int n;
//     cout<<"Enter a number: ";
//     cin>>n;
//     while(n>1 && n%2==0){
//         n=n/2;

//     }
//     if(n==1){
//         cout<<"The number is a power of 2"<<endl;
//     }
//     else{
//         cout<<"The number is not power of 2"<<endl;
//     }

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main(){
//     int n;
//     cout<<"Enter a number: ";
//     cin>>n;
//     int m=n-1;
//     if((n&m)==0){
//         cout<<"The number is a power of 2"<<endl;
//     }
//     else{
//         cout<<"The number is not power of 2"<<endl;
//     }
//     return 0;
// }

#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    int sum=0;
    while(n>0){
        int rem=n%10;
        n/=10;
        sum=sum*10+rem;
    }
    cout<<"Reverse of given number is ="<<sum<<endl;
    return 0;
}