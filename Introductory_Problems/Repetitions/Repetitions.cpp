/*
 * Problem Name: Repetitions
 * Language: C++
 * Category: Introductory_Problems
 * Date: 2026-12-23
 */

#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    cin >> s;
    int n = s.size();
    char currcandidate = s[0];
    int freq = 1;
    int bestfreq = 1;
    for (int i = 1; i < n; i ++) {
        if (s[i] == currcandidate) {
            freq ++;
        }
        else {
            if (freq >= bestfreq) {
                bestfreq = freq;
            }
            currcandidate = s[i];
            freq = 1;
        }
    }
    if (freq >= bestfreq) {
        bestfreq = freq;
    }
    cout << bestfreq;
    return 0;
}