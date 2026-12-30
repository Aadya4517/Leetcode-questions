class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        for(char c:s)
        mp[c]++;
        vector<int>ans;

        for(auto it:mp)
        ans.push_back(it.second);
        sort(ans.begin(),ans.end());
        int answer=0;
        int n=ans.size();
        for(int i=0;i<n-k;i++)
        answer+=ans[i];

        return answer;
    }
};