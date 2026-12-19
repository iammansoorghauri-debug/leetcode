class Solution
{
public:
    vector<int> topKFrequent(vector<int>& num, int k)
    {
        unordered_map <int , int > seen;
        for(int i=0; i < num.size(); i++)
        {
            seen[num[i]]++;
        }
        int n = static_cast<int>(num.size());
        vector<vector<int>> buckets(n + 1);
        for (auto it = seen.begin(); it != seen.end(); ++it)
        {
            int key = it->first;
            int count = it->second;
            buckets[count].push_back(key);
        }
        vector<int> ans;
        for (int count = n; count >= 1; count--)
        {
            for (int i = 0; i < static_cast<int>(buckets[count].size()); i++)
            {
                ans.push_back(buckets[count][i]);
                if (static_cast<int>(ans.size()) == k)
                {
                    return ans;
                }
            }
        }
        return ans;
    }
};