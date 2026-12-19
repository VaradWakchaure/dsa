#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr = {1,2,3,-3,1,1,1,4,2,-3};

    int k = 3;
    int counter = 0;
    int sum = 0;

    unordered_map<int, int> psm;
    psm[0] = 1; // in this psm key is sum, value is frequency

    for (int i = 0; i < arr.size(); i++) {
        sum += arr[i];

        int rem = sum - k;

        if (psm.find(rem) != psm.end()) {
            counter += psm[rem];
        }

        psm[sum]++;
    }

    cout << counter << endl;
}