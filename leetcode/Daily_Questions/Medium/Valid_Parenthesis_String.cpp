#include <iostream>
#include <algorithm>
#include <vector>
#include <unordered_set>
#include <unordered_map>
using namespace std;

/*
 * LC | 678 | Valid Parenthesis String
 * Topic: String
 * Date: Oct 4
 * Status: daily | solved
 * 
 * 
 * Approach: DP memoization
 * Time: O(1) and constant input | Space: O(1)
*/


class Solution {
    public:
        vector<vector<int>> dp;
    
        bool f(string &s, int idx, int count) {
            if(count < 0) return false;
            if(idx == s.size()) return count == 0;
            if(dp[idx][count] != -1) return dp[idx][count];
    
            bool res;
            if(s[idx] == '(')      res = f(s, idx+1, count+1);
            else if(s[idx] == ')') res = f(s, idx+1, count-1);
            else                   res = f(s, idx+1, count+1) || f(s, idx+1, count-1) || f(s, idx+1, count);
    
            return dp[idx][count] = res;
        }
    
        bool checkValidString(string s) {
            int n = s.size();
            dp.assign(n+1, vector<int>(n+1, -1));
            return f(s, 0, 0);
        }
    };