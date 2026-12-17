// #include <iostream>
// using namespace std;

// int main() {
//     char ch;
//     cout << "Enter a alphabet : ";
//     cin>> ch;
//     int pos = ch;
//     if(pos>=65 && pos<=90){
//         cout<<"The alphabet "<< ch<<" is Uppercase\n";

//     }else if(pos>=97 && pos<=122){
//         cout<<"The alphabet "<< ch<<" is Lowercase\n";

//     }else{
//         cout<<"The given character isn't Alphabet";
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main() {
//     int num;
//     cout<<"Enter a number = ";
//     cin>>num;
//     int oddSum=0;
//     for(int i =1;i<=num;i++){
//         if(i%2==0){
//             oddSum+=i;
//         }
//     }
//     cout<<oddSum;


//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main(){
//     int num;
//     cout<<"Enter a number = ";
//     cin>>num;
//     bool isPrime=true;
//     for(int i=2;i<=num-1;i++){
//         if(num%i==0){
//             isPrime=false;
//             break;
//         }

//     }
//     if (isPrime==true){
//         cout<<"The number is prime no.\n";
//     }else{
//         cout<<"The number is non prime no.\n";
//     }


//     return 0;
// }


#include <iostream>
using namespace std;

int main(){
    int n=10;
    for(int i=1;i<=n;i++){
        int m= 5;
        for(int j=1;j<=m;j++){
            cout<<"*";
        }
        cout<<endl;
    } 

}