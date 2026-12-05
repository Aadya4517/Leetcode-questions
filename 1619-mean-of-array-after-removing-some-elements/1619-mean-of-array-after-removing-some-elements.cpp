class Solution {
public:
    double trimMean(vector<int>& arr) {
        int n=arr.size();
        sort(arr.begin(),arr.end());
        int remove=n/20;
        int sum=0;
        for(int i=remove;i<n-remove;i++)
        sum+=arr[i];
        double avg=(double)sum/(n-2*remove);
        return avg;
    }
};