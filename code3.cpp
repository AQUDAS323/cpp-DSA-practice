// #include <iostream>
// using namespace std;

// int main() {
//     int n=4;
    
//     for(int i=0;i<n;i++){
//         char ch = 'A' +i;
//         for(int j=0;j<=i;j++){
//             cout<<ch<<" ";
//             ch--;
        
//         }

//         cout<<endl;
//     }
//     return 0;
// }


// #include <iostream>
// using namespace std;

// int main(){
//     int n=4;
//     char ch ='A';
//     for(int i =0 ; i<n ; i++){
//         for (int j=0;j<i;j++){
//             cout<<" ";
//         }
//         for(int k=0;k<n-i;k++){
//             cout<<ch;
            
//         }
//         cout<<endl; 
//         ch++;
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main(){
//     int n = 4;
//     for(int i=0;i<n;i++){
//         for (int j=0;j<n-i-1;j++){
//             cout<<" ";

//         }
//         for(int j=1;j<=i+1;j++){
//             cout<<j;
            
//         }
//         for(int j=i;j>=1;j--){
//             cout<<j;
//         }
//         cout<<endl;
//     }
//     return 0;
// }

//diamond shape


// #include <iostream>
// using namespace std;

// int main(){
//     int n=4;
//     for (int i=0;i<n;i++){
//         for(int j=0;j<n-i-1;j++){
//             cout<<"  ";
//         }
//         cout<<"* ";
//         if(i!=0){
//             for(int j=0;j<2*i-1;j++){
//                 cout<<"  ";
//             }
//             cout<<"* ";
//         }
//         cout<<endl;
//     }

//     for(int i=0;i<n-1;i++){
//         for(int j=0;j<i+1;j++){
//             cout<<"  ";
//         }
//         cout<<"* ";
//         if(i!=n-2){
//             for(int j =0;j<2*(n-2-i)-1;j++){
//                 cout<<"  ";
//             }
//             cout<<"* ";
//         }
//         cout<<endl;

    

//     }
//     return 0;
// }

//BUTTERFLY PATTERN

#include <iostream>
using namespace std;

int main(){
    int n=4;
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            cout<<"* ";
        }

        for(int j=0;j<2*(n-i-1);j++){
            cout<<"  ";
        }

        for(int j=0;j<=i;j++){
            cout<<"* ";
        }
        cout<<endl;
    }
    for(int i=0;i<n;i++){
        for(int j=n-i;j>=1;j--){
            cout<<"* ";
        }
        for(int j=0;j<2*i;j++){
            cout<<"  ";
        }
        for(int j=n-i;j>=1;j--){
            cout<<"* ";
        }
        cout<<endl;
    }

    return 0;
}