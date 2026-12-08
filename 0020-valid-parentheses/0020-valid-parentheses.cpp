
class Solution {
public:
    bool isValid(string s) {
        stack<char> st;

        int n = s.length();

        if (n % 2 != 0) return false;

        for (int i = 0; i < n; i++) {

            // Push opening brackets
            if (s[i] == '(' || s[i] == '{' || s[i] == '[') {
                st.push(s[i]);
            }

            else {
                // No opening bracket available
                if (st.empty()) return false;

                // Check matching brackets
                if ((s[i] == ')' && st.top() == '(') ||
                    (s[i] == '}' && st.top() == '{') ||
                    (s[i] == ']' && st.top() == '[')) {

                    st.pop();
                }

                else {
                    return false;
                }
            }
        }

        // All opening brackets must be matched
        return st.empty();
    }
};
