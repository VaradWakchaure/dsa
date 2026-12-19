#include <iostream>
using namespace std;

int main(){
    int x=10; // stores integers
    float g = 12.12; // stores decimal values. can also use double
    char a= 'A'; // stores characters
    string s; // stores strings(array of characters)
    getline(cin,s);
    cout << x << endl << g << endl << a << endl << s << endl;
    return 0;
}