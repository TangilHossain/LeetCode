/*
 * @lc app=leetcode id=198 lang=cpp
 *
 * [198] House Robber
 */

#include<bits/stdc++.h>
using namespace std;
using ll  = long long;
#define endl "\n"





// @lc code=start
class Solution {
    int dp[102];

    int recur(int i, vector<int>& nums){
        if(i >= nums.size()) return 0;
        
        if(dp[i] != -1) return dp[i];


        return dp[i] = max(nums[i] + recur(i+2, nums),recur(i+1, nums));
    }
public:
    int rob(vector<int>& nums) {
        memset(dp,-1,sizeof dp);
        return recur(0,nums);
    }
};
// @lc code=end



int32_t main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n;cin>>n;
    vector<int>v(n);
    
    for(int i = 0;i<n;i++){
      cin>>v[i];
    }
    Solution s;
    cout<<s.rob(v)<<endl;

}