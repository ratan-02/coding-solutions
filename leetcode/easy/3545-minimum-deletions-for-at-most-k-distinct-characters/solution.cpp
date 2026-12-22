class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;
        for (char c : s)
            mp[c]++;

        vector<int> freq;
        for (auto &p : mp)
            freq.push_back(p.second);

        sort(freq.begin(), freq.end());

        int ans = 0;
        for (int i = 0; i < (int)freq.size() - k; i++)
            ans += freq[i];

        return ans;
    }
};