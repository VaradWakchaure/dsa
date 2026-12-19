#include <iostream>
using namespace std;

void rev(int arr[], int s, int e){
    if(s>=e){
        for(int i=0;i<5;i++){
            cout << arr[i] << " ";
        }cout << endl;
        return;
    }
    swap(arr[s],arr[e]);
    rev(arr,s+1,e-1);
}

bool checkpalindrome(string a,int s, int e){
    if(s>=e) return true;
    if(a[s]==a[e]){
        return checkpalindrome(a,s+1,e-1);
    }else{
        return false;
    }
}

int main(){
    // reverse an array
    int arr[]={1,2,3,4,5};
    rev(arr,0,4);

    // checking if string is palindrome
    string a="racecar";
    cout << checkpalindrome(a,0,a.size()-1) << endl;
}