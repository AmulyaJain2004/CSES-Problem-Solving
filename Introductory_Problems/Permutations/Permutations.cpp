/*
 * Problem Name: Permutations
 * Language: C++
 * Category: Introductory_Problems
 * Date: 2026-12-25
 */

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    int num = n;
    vector<ll> a(n);
    if (num % 2 != 0) {
        num --;
    }
    for (int i = 0; i <= n/2; i++) {
        a[i] = num;
        num -= 2;
    }
    num = n;
    if (num % 2 != 1) {
        num --;
    }
    for (int i = n/2; i < n; i++) {
        a[i] = num;
        num -= 2;
    }
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
}