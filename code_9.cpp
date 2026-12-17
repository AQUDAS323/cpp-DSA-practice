#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> vec1;
    cout<<"size of vec1 = "<<vec1.size()<<endl;

    vec1.push_back(34);
    vec1.push_back(35);
    vec1.push_back(36);
    vec1.push_back(37);
    vec1.push_back(40);

    



    cout<<"new size of vec1 = "<<vec1.size()<<endl;
    cout<<"new capacity of vec1 = "<<vec1.capacity()<<endl;

    for(int i : vec1){
        cout<<i<<endl;
    }

    cout<<vec1[1];


    return 0;
}