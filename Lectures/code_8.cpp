// #include <iostream>
// #include<climits>
// using namespace std;

// int main(){

//     int num[]={55,20,71,3,91,-3};
//     int largest=INT_MIN;
//     int index;
//     int size=(sizeof(num)/sizeof(int));
//     for(int i=0;i<size;i++){
//         if(num[i]>largest){
//             index=i;
//             largest=num[i];
//         }
//     }
//     cout<<"index of largest in the given Array is = "<<index<<endl;


//     return 0;
// }






//reverse operation in Arrays
 #include <iostream>
 using namespace std;

 int main(){
    int num[]={55,20,71,3,91,-3};
    int size=sizeof(num)/sizeof(int);
    int start=0,end=size-1;
    while(start<=end){
        swap(num[start],num[end]);
        start++,end--;
    }

    for(int i=0;i<size;i++){

        cout<<num[i]<<endl;
    }
    return 0;
 }