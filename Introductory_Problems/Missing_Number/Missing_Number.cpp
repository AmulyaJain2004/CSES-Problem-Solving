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
    long long n; 
    cin >> n;
    vector<long long>a(n-1);
    long long summ = 0;
    for (long long i = 0; i < n-1; i++) {
        cin >> a[i];
        summ += a[i];
    }
    cout << (n*(n+1))/2 - summ;
    return 0;
}