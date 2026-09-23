#include <iostream>
#include <algorithm>
#include <vector>
#include <unordered_set>
using namespace std;

/*
 * LC | 3498 | CReverse Degree of a String
 * Topic: String ASCII
 * Date: Sep 20
 * Status: daily | solved
 * 
 * 
 * Approach: Character ASCII value
 * Time: O(n) | Space: O(1)
*/


#pragma GCC optimize("O3,unroll-loops")

class Solution {
public:
    int reverseDegree(string s) {
        int ans = 0, i = 1;
        for(char ch : s)
            ans += (123 - ch) * i++;
        return ans;
    }
};