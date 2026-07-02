#include<bits/stdc++.h>
using namespace std;
using ll  = long long;
#define endl "\n"

int32_t main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

}
/*
 * @lc app=leetcode id=901 lang=cpp
 *
 * [901] Online Stock Span
 */

// @lc code=start
class StockSpanner {
public:
    vector<int> v;
    stack<pair<int,int>>st;
    StockSpanner() {
        // v = {100,80, 60, 70, 60, 100};
    }
    
    int next(int price) {
        // v.push_back(price);

        int ans = 1;
        // int n = v.size();
        // for(int i = n-1;i>=0;i--){
        //     if(v[i] <= price){
        //         ans++;
        //     }
        //     else break;
        // }

        // return ans;

        if(!st.empty()){
            while(st.top().first <= price){
                ans += st.top().second;
                st.pop();

                if(st.empty()) break;
            }
        }

        st.push({price, ans});
        return ans;

    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */
// @lc code=end

