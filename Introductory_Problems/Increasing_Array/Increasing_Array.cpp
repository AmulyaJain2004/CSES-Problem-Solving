/*
 * Problem Name: Increasing_Array
 * Language: C++
 * Category: Introductory_Problems
 * Date: 2026-12-24
 */

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    ll moves = 0;
    ll localmax = a[0];
    for (int i = 0; i < n; i++) {
        if (a[i] > localmax) {
            localmax = a[i];
        }
        moves += localmax - a[i];
    }
    cout << moves;
}