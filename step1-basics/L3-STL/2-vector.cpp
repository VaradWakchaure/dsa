#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> v;
    v.push_back(1);
    v.emplace_back(2); // same as push_back, but faster
    for(auto i:v){
        cout << i << endl;
    }
    
    vector<pair<int,int>> vec;
    vec.push_back({1,2});
    vec.emplace_back(1,2); // different syntax, but same use
    for(auto i:vec){
        cout << i.first << i.second << endl;
    }
    
    vector<int> varad(5,100); // vector of size 5 with each element being 100
    for(auto i:varad){
        cout << i << endl;
    }

    vector<int> wakchaure(varad); // copied
    for(auto i:wakchaure){
        cout << i << endl;
    }

    vector<int> input;
    input.push_back(1);
    input.push_back(2);
    input.push_back(3);
    input.push_back(4);
    input.push_back(5);
    input.push_back(6);
    for(auto i:input){
        cout << i << " ";
    }cout << endl;
    input.erase(input.begin()+1);
    cout << "After erasing second element\n";
    for(auto i:input){
        cout << i << " ";
    }cout << endl;
    cout << "After erasing in a range\n";
    input.erase(input.begin()+1,input.end()-2);
    for(auto i:input){
        cout << i << " ";
    }cout << endl;

    cout << "Inserting element 0 at the start\n";
    input.insert(input.begin(),0);
    for(auto i:input){
        cout << i << " ";
    }cout << endl;
    cout << "Filling all the erases using iterators\n";
    input.insert(input.begin()+2,2);
    input.insert(input.begin()+3,3);
    input.insert(input.begin()+4,4);
    for(auto i:input){
        cout << i << " ";
    }cout << endl;
    cout << "Adding 2 7s in the end\n";
    input.insert(input.end(),2,7);
    for(auto i:input){
        cout << i << " ";
    }cout << endl;
    vector<int> inp2(2,10);
    cout << "Inserting another vector at the end of input vector\n";
    input.insert(input.end(),inp2.begin(),inp2.end());
    for(auto i:input){
        cout << i << " ";
    }cout << endl;
    // some other functions on vector are size(), pop_back(), swap(), clear(), empty() 
}