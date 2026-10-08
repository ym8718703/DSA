#include <bits/stdc++.h>
using namespace std;

/*
 * LC | 921 | Minimum Add to Make Parentheses Valid
 * Topic: String
 * Date: Oct 6
 * Status: daily | solved
 * 
 * 
 * Approach: Math
 * Time: O(1) | Space: O(1)
*/

class Solution {
    public:
        int minAddToMakeValid(string s) {
            int count = 0;
            int ans = 0;
    
            for(char ch : s) {
                if(ch == '(') count++;
                else count--;
    
                if(count == -1) {
                    ans++;
                    count = 0;
                }
            }
    
            return ans+count;
        }
    };