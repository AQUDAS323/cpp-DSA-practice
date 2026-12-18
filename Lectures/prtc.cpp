// #include <iostream>
// using namespace std;


// int main(){
//     int n;
// //  
//     cout<<"ENTER A NUMBER"<<endl;
//     cin>>n;
//     for(int i=0;i<n;i++){
//         char ch='A';
        

//         for(int j=i+1;j>0;j--){
//             char ch_2=ch+j-1;
//             cout<<ch_2<<" ";
//         }
//         cout<<endl;
//     }


//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main(){
//     int n=4;
//     char ch='A';

//     for(int i=0;i<n;i++){

//         for(int j=0;j<i;j++){
//             cout<<" ";
//         }
//         for(int j=0;j<n-i;j++){
//             cout<<ch<<" ";
//         }
//         ch++;
//         cout<<endl;

//     }
    
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int factOfN(int n){

//     int digit=0;
//     int rem=0;
//     while(n>0){
//         rem=rem+n%10;
//         n/=10;
//     }

//     return rem;

// }
// int main(){
//     cout<<factOfN(654)<<endl;
    

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int sumOfArray(int arr[],int size){
//     int sum=0;
//     for(int i=0;i<size;i++){
//         sum+=arr[i];
//     }
//     return sum;
// }
// int main(){
//     int array[6]={1,2,3,4,5,6};

//     cout<<"sum of numbers in array "<<sumOfArray(array,6)<<endl;
//     return 0;
// }


// #include <iostream>
// using namespace std;
 
// void unique(int arr[],int size){

//     for(int i=0;i<size;i++){
//         bool isUnique=true;

//         for(int j=0;j<size;j++){
//             if(j!=i && arr[j]==arr[i]){
//                 isUnique=false;
//                 break;
//             }
//         }
//         if(isUnique==true){
//             cout<<arr[i];
//             cout<<endl;
//         }
        
//     }
    
// }
// int main(){
//     int array[6]={1,2,2,4,6,6};
//     unique(array,6);
//     return 0;
// }

// #include <iostream>
// using namespace std;
 
// void unique(int arr1[],int size1,int arr2[],int size2){

//     for(int i=0;i<size1;i++){
//         bool isUnique=false;

//         for(int j=0;j<size2;j++){
//             if(arr2[j]==arr1[i]){
//                 isUnique=true;
//                 break;

//             }

//         }
//         if(isUnique){
//             cout<<arr1[i]<<endl;
//         }
        
//     }
    
// }
// int main(){
//     int array1[6]={1,2,3,4,6,6};
//     int array2[4]={5,9,2,3};
//     unique(array1,6,array2,4);
//     return 0;
// }

//? LINEAR SEARCH IN VECTORS

/*#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector <int> vec={1,3,5,4,6};
    int n;
    cout<<"which value you want to check inside vector ? "<<endl;
    cin>>n;
    for(int i=0;i<vec.size();i++){
        if(vec[i]==n){
            cout<<"index of "<<n<<" is "<<i<<endl;
            return 0;
        }
    }
    cout<<"The number "<<n<<" isn't in vector"<<endl;
    return 0;
}*/

//# Reverse operation in vector
#include <iostream>
#include <vector>
using namespace std;

vector <int> reverseOp(vector<int> &nums){

    int start=0;
    int end=(nums.size()-1);
    while(start<=end){
        swap(nums[start],nums[end]);
        start++;
        end--;

    }
    return nums;
}

int main(){
    vector<int> vec={1,2,3,4,5,6};

    vector<int> vec2=reverseOp(vec);

    for(int i:vec){
        cout<<i<<endl;
    }

}