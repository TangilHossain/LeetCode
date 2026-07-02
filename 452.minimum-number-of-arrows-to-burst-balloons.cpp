#include<bits/stdc++.h>
using namespace std;
using ll  = long long;
#define endl "\n"

int32_t main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

}
/*
 * @lc app=leetcode id=452 lang=cpp
 *
 * [452] Minimum Number of Arrows to Burst Balloons
 */

// @lc code=start
class Solution {


public:

    static bool comp(pair<int,int>a, pair<int,int>b){
        return a.second < b.second;
    }
    int findMinArrowShots(vector<vector<int>>& points) {
        vector<pair<int,int>>vp;
        for(auto it:points){
            vp.push_back({it[0],it[1]});
        }
        sort(vp.begin(),vp.end(),comp);
        for(auto it:vp){
            cout<<it.first<<' '<<it.second<<endl;
        }

        int ans = vp.size();
        for(int i = 0;i<vp.size();i++){
            int base_start = vp[i].first;
            int base_end = vp[i].second;
            cout<<i<<": ";
            for(int j = i+1;j<vp.size();j++){
                if(base_end >= vp[j].first){
                    ans--;
                    cout<<j<<' ';
                    i++;
                }
                else{
                    break;
                }

            }
            cout<<endl;
        }

        return ans;
    }
};
// @lc code=end

