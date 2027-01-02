class Solution {
public:
    int secondHighest(string s) {
        unordered_set<int>st;
        for(char c:s)
        {
            if(c>='0' && c<='9')
            st.insert(c-'0');
        }
        vector<int>ans(st.begin(),st.end());
        sort(ans.begin(),ans.end());
        if(ans.size()<2)
        return -1;
        return ans[ans.size()-2];

    }
};