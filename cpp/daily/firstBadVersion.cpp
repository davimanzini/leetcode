#include<bits/stdc++.h>
using namespace std;

// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:

    int rec(int n, int left, int right){
        if(isBadVersion(n) && !isBadVersion(n - 1)) return n;

        if(isBadVersion(n)){
            int nextNum = ((n - left) / 2) + left;
            return rec(nextNum, left, n);
        }
        else{
            int nextNum = ((right - n) / 2) + n + 1;
            return rec(nextNum, n, right);
        }
    }

    int firstBadVersion(int n) {
        
        int half = n / 2;
        return rec(half, 1, n);
    }
};
