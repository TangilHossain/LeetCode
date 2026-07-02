/*
 * @lc app=leetcode id=739 lang=cpp
 *
 * [739] Daily Temperatures
 */

// @lc code=start
class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<pair<int,int>>st;
        int n = temperatures.size();

        vector<int>ans(n);

        for(int i = 0;i<n;i++){
            ans[i] = 0;

            int temp = temperatures[i];
            if(!st.empty()){
                int val = st.top().first;
                int idx = st.top().second;

                while(val < temp){
                    ans[idx] = i - idx;
                    st.pop();
                    if(st.empty()) break;
                    val = st.top().first;
                    idx = st.top().second;
                }
            }

            st.push({temp,i});

        }
        return ans;
    }
};
// @lc code=end

