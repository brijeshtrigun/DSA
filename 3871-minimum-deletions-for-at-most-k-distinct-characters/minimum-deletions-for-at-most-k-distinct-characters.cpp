class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        for (int i = 0; i < s.length(); i++) {
            freq[s[i] - 'a']++;
        }

        vector<int> v;

        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                v.push_back(freq[i]);
            }
        }

        if (v.size() <= k) {
            return 0;
        }

        sort(v.begin(), v.end());

        int deletions = 0;
        int remove = v.size() - k;

        for (int i = 0; i < remove; i++) {
            deletions += v[i];
        }

        return deletions;
    }
};
