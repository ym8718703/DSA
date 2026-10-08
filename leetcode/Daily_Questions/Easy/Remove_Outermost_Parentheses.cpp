#include <bits/stdc++.h>
using namespace std;

/*
 * LC | 1021 | Remove Outermost Parentheses
 * Topic: String
 * Date: Oct 8
 * Status: daily | solved
 * 
 * 
 * Approach: Math
 * Time: O(n) | Space: O(1)
*/


class Solution {
    public:
        string removeOuterParentheses(string s) {
            int count = 0;
            string ans = "";
    
            for(char ch : s) {
                if(ch == '(') count++;
                else count--;
    
                if((count > 1 && ch == '(') || (count > 0 &&  ch == ')')) ans += ch;
            }
    
            return ans;
        }
    };