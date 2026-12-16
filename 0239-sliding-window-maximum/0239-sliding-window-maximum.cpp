class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& arr, int k) {
        // int n = arr.size();

        // // vector<int> ans (n-k+1 , INT_MIN);
        // // for(int i = 0 ; i < n-k+1 ; i++){
        // //     for(int j = i ; j< i+k ; j++){
        // //         ans[i] = max(ans[i] , arr[j]);
        // //     }
        // // }
        // // return ans ;

        // vector<int> nge(n , -1);
        // stack<int> st ;
        // for(int i = n-1 ; i>=0 ; i--){
        //     // pop mark push 
        //     while(st.size() > 0 && arr[st.top()] <= arr[i]) st.pop();

        //     if(st.size() > 0 ) nge[i] = st.top();

        //     st.push(i);
        // }

        // vector<int> ans (n-k+1);

        // // for(int i = 0 ; i < n-k+1 ; i++){
        // //     int j = i;
        // //     while(nge[j] != -1 && nge[j] < i+k)
        // //         j = nge[j];
        // //     ans[i] = arr[j];
        // // }

        // int j = 0;
        // for(int i = 0 ; i < n-k+1 ; i++){
        //     if(j < i) j = i;
        //     while(nge[j] != -1 && nge[j] < i+k)
        //         j = nge[j];
        //     ans[i] = arr[j];
        // }

        // return ans;


        int n = arr.size();
        deque<int> dq;
        for(int i = 0 ; i < k ; i++){
            while(dq.size() > 0 && arr[dq.back()] < arr[i]) dq.pop_back();
            dq.push_back(i);
        }
        vector<int> ans(n-k+1);
        ans[0] = arr[dq.front()];

        for(int i=k;i<n;i++){
            int j = i-k+1;
            while(dq.size() > 0 && arr[dq.back()] < arr[i]) dq.pop_back();
            dq.push_back(i);
            while(dq.size() > 0 && dq.front() < j) dq.pop_front();
            ans[j] = arr[dq.front()];
        }
        return ans;
    }
};