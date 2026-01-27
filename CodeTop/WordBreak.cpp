#include <bits/stdc++.h>
using namespace std;
//给你一个字符串 s 和一个字符串列表 wordDict 作为字典。如果可以利用字典中出现的一个或多个单词拼接出 s 则返回 true。
//动态规划+剪枝处理
class Solution{
public:
    bool wordBreak(string s, vector<string> &wordDict){
        int n = s.size();
        if (n == 0)
            return true;

        vector<bool> dp(n + 1, false);
        dp[0] = true;
        for (int i = 1; i <= n; i++){
            for (int j = 0; j < wordDict.size(); j++){
                if (i >= wordDict[j].size()){
                    if (dp[i - wordDict[j].size()]){
                        if (s.substr(i - wordDict[j].size(), wordDict[j].size()) == wordDict[j]){
                            dp[i] = true;
                        }
                    }
                }
            }
        }

        return dp[n];
    }
};

//动态规划(未剪枝) dp[i]=dp[j] && check(s[j..i−1]) check(s[j..i−1]) 表示子串 s[j..i−1] 是否出现在字典中。
class Solution{
public:
    bool wordBreak(string s, vector<string> &wordDict){
        auto wordDictSet = unordered_set<string>();//auto自动推导变量的类型
        for (auto word : wordDict){
            wordDictSet.insert(word);
        }

        auto dp = vector<bool>(s.size() + 1);
        dp[0] = true;
        for (int i = 1; i <= s.size(); ++i){
            for (int j = 0; j < i; ++j){
                if (dp[j] && wordDictSet.find(s.substr(j, i - j)) != wordDictSet.end()){
                    dp[i] = true;
                    break;
                }
            }
        }

        return dp[s.size()];
    }
};