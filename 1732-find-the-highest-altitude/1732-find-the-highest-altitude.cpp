class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int maximum=0;
        int n=gain.size();
        int ans=0;
        for(int i=0;i<n;i++){
            maximum+=gain[i];
            ans=max(ans,maximum);
        }
    return ans;
    }
};