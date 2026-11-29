// class Solution {
// public:
//     vector<vector<string>> groupAnagrams(vector<string>& strs)
//     {
//         int index=strs.size();
//         int k=0;
//         unordered_map<string, int> seen;
//         unorderd_map<int int> size;
//         string** output= new string*[index];
//         for (int r = 0; r < index; r++)
//         {
//             output[r] = new string[index];
//         }
//         if (index<2)
//         {
//             return output[0][0]=strs[0];
//         }
//         for(int i=0; i <index; i++)
//         {
//             string word = strs[i];
//             string key = word;
//             string sortedw = sort(key.begin(), key.end());
//             if(seen.count(sortedw)>0)
//             {
//                 output[seen[sortedw]][size[seen[sortedwo]]]=word;
//                 size[seen[sortedw]]++;
//                 continue;
//             }
//             seen[sortedw]=k;
//             size[seen[sortedw]]=0;
//             output[seen[sortedw]][size[seen[sortedw]]]=word;
//             k++;
//             size[seen[sortedw]]++;
//         }
//         return output;
//     }
// };

#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>

using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;

        for (const string& word : strs) {
            string signature = word;
            sort(signature.begin(), signature.end());
            groups[signature].push_back(word);
        }

        vector<vector<string>> result;
        result.reserve(groups.size());

        for (auto& entry : groups) {
            result.push_back(move(entry.second));
        }

        return result;
    }
};