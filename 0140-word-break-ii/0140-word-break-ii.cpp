class Solution {
public:
    unordered_set<string> dict;
    unordered_map<int, vector<string>> memo;

    vector<string> dfs(const string& s, int start) {
        if (start == (int)s.size()) {
            return {""};
        }
        if (memo.count(start)) {
            return memo[start];
        }

        vector<string> sentences;
        for (int end = start + 1; end <= (int)s.size(); ++end) {
            string word = s.substr(start, end - start);
            if (!dict.count(word)) continue;

            vector<string> suffixes = dfs(s, end);
            for (const string& suffix : suffixes) {
                if (suffix.empty()) {
                    sentences.push_back(word);
                } else {
                    sentences.push_back(word + " " + suffix);
                }
            }
        }

        return memo[start] = sentences;
    }

    vector<string> wordBreak(string s, vector<string>& wordDict) {
        dict.clear();
        memo.clear();
        for (const string& w : wordDict) {
            dict.insert(w);
        }
        return dfs(s, 0);
    }
};
