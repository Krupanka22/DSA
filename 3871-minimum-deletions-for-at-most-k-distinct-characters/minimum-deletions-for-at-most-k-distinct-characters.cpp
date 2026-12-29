class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mpp;

        for (char ch : s) {
            mpp[ch]++;
        }

        int n = mpp.size();

        if (n <= k) return 0;

        vector<int> freq;

        for (auto it : mpp) {
            freq.push_back(it.second);
        }

        sort(freq.begin(), freq.end());

        int count = 0;

        for (int i = 0; i < n - k; i++) {
            count += freq[i];
        }

        return count;
    }
};