#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool comp(pair<int,int> p1, pair<int,int> p2){
    if(p1.second>p2.second){
        return true; // this basically tells us if the two pairs are in correct order or not. if false, it swaps internally in the sort() function
    }else if(p1.second==p2.second){
        if(p1.first<p2.first){
            return true;
        }else{
            return false;
        }
    }else{
        return false;
    }
}

int main(){
    vector<int> arr={4,2,3,1};
    // ascending order
    sort(arr.begin(),arr.end());
    for(auto i:arr){
        cout << i << " ";
    }cout << endl;
    // descending order
    sort(arr.begin(),arr.end(),greater<int>());
    for(auto i:arr){
        cout << i << " ";
    }cout << endl;
    // if you have to sort it in 'my_way'
    //'my_way' basically means any way in which you are asked to sort. use a comparator comp()
    pair<int,int> p[]={{4,1},{1,2},{2,2}};
    // my way is, sort the array pairs in second element in descending order and if they are equal, sort their first element in ascending order
    // {{1,2},{2,2},{4,1}}
    sort(p,p+3,comp);
    for(auto i:p){
        cout << i.first << " " << i.second << endl;
    }

    string s="231";
    sort(s.begin(),s.end()); // if not sorted, it will only print 231, 312, 321 (ascending order)
    do{ //dowhile loop is used to print initial string as well. if while is used then initial string is not printed
        cout << s << endl;
    }while(next_permutation(s.begin(),s.end()));

    vector<int> hello={4,3,5,2};
    cout << *max_element(hello.begin(),hello.end()) << endl;
    cout << *min_element(hello.begin(),hello.end()) << endl;
}