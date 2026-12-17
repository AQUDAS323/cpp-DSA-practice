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