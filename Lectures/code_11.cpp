#include <iostream>
using namespace std;
//* PAIR SUM
// int main(){
//     int arr[]={2,7,11,15};
    
//     int n=sizeof(arr)/sizeof(int);

//     for(int i=0;i<n;i++){
//         for(int j=i+1;j<n;j++){

//             int sum =arr[i]+arr[j];

//             if(sum==18){
//                 cout<<i<<" "<<j<<endl;
//                 return 0;
//             }
//         }
//     }
//     return -1;
// }


//# Better Approach
// int main(){
//     int arr[]={2,7,11,15};
//     int n=sizeof(arr)/sizeof(int);
//     int st=0;
//     int end=n-1;
//     while(st<end){
//         int Psum=arr[st]+arr[end];

//         if(Psum<18){
//             st++;
//         }

//         else if(Psum>18){
//             end--;
//         }

//         else{

//             cout<<arr[st]<<" "<<arr[end]<<endl;
//             return 0;
//         }
//     }
//     return -1;
// }


//*MAJORITY ELEMENT

#include <vector>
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
}

//? We can also use sorting method


//# Best approach --> Moore's Algorithm (LeetCode 169)