class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> s;
        for(auto i : bulbs){
            if ( s.find(i) == s.end()) s.insert(i);
            else s.erase(i);
        }
        vector<int> ans(s.begin(),s.end());
        return ans;
    }
};