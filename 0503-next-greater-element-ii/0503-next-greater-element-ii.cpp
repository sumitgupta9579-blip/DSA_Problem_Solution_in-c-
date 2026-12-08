class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& arr) {
        int n = arr.size();

        vector<int> ans(n, -1);
        stack<int> st;

        // Traverse the circular array from right to left
        // for (int i = 2 * n - 1; i >= 0; i--) {

        //     int idx = i % n;

        //     // Remove smaller or equal elements
        //     while (!st.empty() && st.top() <= arr[idx]) {
        //         st.pop();
        //     }

        //     // Store answer only during the first traversal
        //     if (i < n && !st.empty()) {
        //         ans[idx] = st.top();
        //     }

        //     st.push(arr[idx]);
        // }

        // return ans;

        for(int i = n-1 ; i >= 0 ; i-- ){
            st.push(arr[i]);
        }


        for(int i = n-1 ; i >= 0 ; i-- ){
            while (!st.empty() && st.top() <= arr[i]) {
                st.pop();
            }
            if (!st.empty()) {
                ans[i] = st.top();
            }
            st.push(arr[i]);
        }
        return ans;
    }
};