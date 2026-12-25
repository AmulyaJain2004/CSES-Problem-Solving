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
    if (n == 1) {
        cout << 1;
        return 0;
    }
    if (n == 2 || n == 3) {
        cout << "NO SOLUTION";
        return 0;
    }
    int l = 2;
    int r = n;
    if (r % 2 != 0) {
        r --;
    }
    vector<ll> a(n);
    for (int i = 0; i <= n/2 && l <= r; i++) {
        a[i] = l;
        l += 2;
    }
    l = 1;
    r = n;
    if (r % 2 != 1) {
        r --;
    }
    for (int i = n/2; i <= n && l <= r; i++) {
        a[i] = l;
        l += 2;
    }
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    return 0;
}