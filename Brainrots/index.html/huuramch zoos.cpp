#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> coins(5);
    for (int i = 0; i < 5; i++) cin >> coins[i];

   
    map<int, int> freq;
    for (int w : coins) freq[w]++;

    for (auto [weight, count] : freq) {
        if (count == 1) {
            cout << weight;
           
        }
    }
    return 0;
}
