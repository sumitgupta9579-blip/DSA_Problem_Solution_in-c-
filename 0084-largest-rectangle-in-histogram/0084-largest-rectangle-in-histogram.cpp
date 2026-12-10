class Solution {
public:
    int largestRectangleArea(vector<int>& arr) {

        int n = arr.size();

        // Next Smaller ele

        vector<int> nsi( n , n);
        stack<int> st1;
        
        for(int i = n-1 ; i >= 0 ; i-- ){
            while (!st1.empty() && arr[st1.top()] >= arr[i]) {
                st1.pop();
            }
            if (!st1.empty()) {
                nsi[i] = st1.top();
            }
                st1.push(i);
            }

        //  Previous Smaller ele

        vector<int> psi( n , -1);
        stack<int> st2;
        for(int i = 0 ; i <= n-1 ; i++ ){
            while (!st2.empty() && arr[st2.top()] >= arr[i]) {
                st2.pop();
            }
            if (!st2.empty()) {
                psi[i] = st2.top();
            }
                st2.push(i);

        }

        int curr_area ;
        int prev_area = 0 ;
        for(int i = 0 ; i <= n-1 ; i++){
            int width = nsi[i] - psi[i] - 1 ;
            int height = arr[i] ;
            curr_area = width * height ;

            prev_area = max(curr_area , prev_area) ;
       }

       return prev_area; 

    }
};