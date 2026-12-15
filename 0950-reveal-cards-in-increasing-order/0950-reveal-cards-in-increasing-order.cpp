class Solution {
public:
    vector<int> deckRevealedIncreasing(vector<int>& deck) {
        int n = deck.size();
        queue<int> q ;
        for(int i = 0 ; i < n ; i++){
            q.push(i);
        }
        vector<int> arr;
        while(!q.empty()){
            arr.push_back(q.front());
            q.pop();

            if(!q.empty()) {
                q.push(q.front());
                q.pop();
            }
        }
        sort(deck.begin(), deck.end());

        vector<int> ans(n);
        for(int i = 0 ; i < n ; i++){
            ans[arr[i]] = deck[i];
        }
        return ans;
    }
};