#include <bits/stdc++.h>
using namespace std;

/*
 * LC | 20 | Valid Parentheses
 * Topic: String
 * Date: 26 Sep
 * Status: daily | solved
 * 
 * 
 * Approach: Stack
 * Time: O(n) | Space: O(1)
*/

class Solution {
    public:
        bool isValid(string s) {
            stack<char> ex;
    
            for(char ch : s) {
                if(ch == '(' || ch == '[' || ch == '{') ex.push(ch);
                else if(ch == ')') {
                    if(!ex.empty() && ex.top() == '(') ex.pop();
                    else return false;
                }
                else if(ch == ']') {
                    if(!ex.empty() && ex.top() == '[') ex.pop();
                    else return false;
                }
                else if(ch == '}') {
                    if(!ex.empty() && ex.top() == '{') ex.pop();
                    else return false;
                }
            }
    
            return ex.empty();
        }
    };