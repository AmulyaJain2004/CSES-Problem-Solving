/*
 * Problem Name: Missing_Number
 * Language: C++
 * Category: Introductory_Problems
 * Date: 2026-12-23
 */

#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; 
    cin >> n;
    vector<int>a(n-1);
    long long summ = 0;
    for (int i = 0; i < n-1; i++) {
        cin >> a[i];
        summ += a[i];
    }
    cout << (n*(n+1))/2 - summ;
    return 0;
}