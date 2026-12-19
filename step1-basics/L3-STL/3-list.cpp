#include <iostream>
#include <list>
using namespace std;

int main(){
    list<int> ls;
    ls.push_back(2); // {2}
    ls.push_front(1); // {1,2}
    ls.emplace_back(3); // {1,2,3}
    ls.emplace_front(0); // {0,1,2,3}
    // everything same as vector
}