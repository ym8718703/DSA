#include <bits/stdc++.h>
using namespace std;

/*
 * LC | 1190 | Reverse Substrings Between Each Pair of Parentheses
 * Topic: String
 * Date: Sep 27
 * Status: daily | solved
 * 
 * 
 * Approach: Stack
 * Time: O(1) and constant input | Space: O(1)
*/

class Solution {
    public:
        string reverseParentheses(string s) {
            string front = "";
            string back = "";
            bool reverse = false;
            bool first = true;
            string temp;
            string top = "";
            int idx = 0;
            for(int j = 0; j < s.size(); j++) {
                if(s[j] != '(') top += s[j];
                else {
                    idx = j;
                    break;
                }
            }
    
            cout << "i" << "\t" << "reverse" << "\t" << "front" << "\t" << "back" << endl;
            for(int i = idx; i < s.size(); i++) {
                if(first && s[i] == ')') {
                    temp = back;
                    back = front;
                    front = temp;
                    first = false;
                }
                if(s[i] == '(' || s[i] == ')') {
                    reverse = !reverse;
                }
                else if(reverse) {
                    back = s[i] + back;
                }
                else {
                    front = front + s[i];
                }
    
                cout << s[i] << "\t  "<< reverse << "   \t" << front << "\t   " << back << endl;
            }
            return top+back+front;
        }
    };


    int main() {
        string s = "a(bcdefghijkl(mno)p)q";
        Solution S1;

        cout << "hello_world";

        cout << endl << S1.reverseParentheses(s);

        return 0;
    }