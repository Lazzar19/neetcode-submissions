class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        unordered_map<int,int> freq{};
        priority_queue<pair<int, int>> pq;
        

        for(int num : nums)
            ++freq[num];
            
        for(const auto& [num, freq] : freq)
            pq.push({freq, num});

        vector<int> result;

        for(int i {}; i < k; i++) {
            result.push_back(pq.top().second);
            pq.pop();
        }
        return result;
    }
};
