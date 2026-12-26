class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int,int> freq;
        int left = 0;
        int best = 0;
        int n = fruits.size();
        for (int right = 0; right < n; right++) {
            int current = fruits[right];
            if (freq.find(current) == freq.end()) {
                freq[current] = 1;
            } else {
                freq[current] = freq[current] + 1;
            }
            while (freq.size()>2) {
                int remove_fruit = fruits[left];
                freq[remove_fruit] = freq[remove_fruit] - 1;
                if (freq[remove_fruit] == 0) {
                    freq.erase(remove_fruit);
                }
                left = left + 1;
            }
            int window_len = right - left + 1;
            if (window_len > best) {
                best = window_len;
            }
        }
        return best;
    }
};