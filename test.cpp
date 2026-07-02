#include <bits/stdc++.h>
using namespace std;
using ll  = long long;
#define endl "\n"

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

// 3 1
// 0 1

void solve(){
    int n;
    cin >> n;
    vector<int>temperatures(n);
    for(int i = 0;i<n;i++) cin >> temperatures[i];

    Solution sol;
    vector<int>ans = sol.dailyTemperatures(temperatures);

    for(int i = 0;i<n;i++) cout << ans[i] << " ";
    cout << endl;
}
int32_t main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    long long t =1;
    // cin >> t;
    for(int it=1;it<=t;it++) {
        //cout << "Case " << it << ": ";
        solve();
    }
    return 0;
}
