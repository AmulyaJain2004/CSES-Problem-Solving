/*
 * Problem Name: Number_Spiral
 * Language: C++
 * Category: Introductory_Problems
 * Date: 2026-12-27
 */

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        ll y, x;
        cin >> y >> x;
        ll n = max(x, y);
        ll minval = (n-1)*(n-1) + 1;
        if (n % 2 == 0) {
            cout << abs(y-1) + abs(x-n) + minval << "\n"; // distance between matrix[1][n] and matrix[x][y] (to find) & finally add it to start min value
        }
        else { // n % 2 == 1
            cout << abs(y-n) + abs(x-1) + minval << "\n"; // distance between matrix[n][1] and matrix[x][y] (to find) & finally add it to start min value
        }
    }
    return 0;
}