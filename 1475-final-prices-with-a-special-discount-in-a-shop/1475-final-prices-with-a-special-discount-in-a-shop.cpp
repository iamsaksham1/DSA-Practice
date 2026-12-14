class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        int n = prices.size();;
        vector<int>ans = prices;
        stack<int> st; // for storing indices
        for(int i=0; i<n; i++){
            while (!st.empty() && prices[i] <= prices[st.top()]){
                int index = st.top();
                st.pop();
                ans[index] -= prices[i];

            }
            st.push(i);
        }

        return ans;
    }
};