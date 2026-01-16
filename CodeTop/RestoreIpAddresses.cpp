#include <bits/stdc++.h>
using namespace std;
//用回溯法 深度优先搜索 返回所有IP地址的可能
class Solution{
private:
    static constexpr int SEG_COUNT = 4;

private:
    vector<string> ans;
    vector<int> segments;

public:
    void dfs(const string &s, int segId, int segStart){ // segId表示第几段
        // 如果找到了 4 段 IP 地址并且遍历完了字符串，那么就是一种答案
        if (segId == SEG_COUNT){
            if (segStart == s.size()){ // 保证遍历完字符串
                string ipAddr;
                for (int i = 0; i < SEG_COUNT; ++i){
                    ipAddr += to_string(segments[i]);
                    if (i != SEG_COUNT - 1){ // 除了末尾 均以.分隔
                        ipAddr += ".";
                    }
                }
                ans.push_back(move(ipAddr));
            }
            return;
        }
        // 如果还没有找到 4 段 IP 地址就已经遍历完了字符串，那么提前回溯
        if (segStart == s.size()){
            return;
        }
        // 由于不能有前导零，如果当前数字为 0，那么这一段 IP 地址只能为 0
        if (s[segStart] == '0'){
            segments[segId] = 0;
            dfs(s, segId + 1, segStart + 1);
            return;
        }
        // 一般情况，枚举每一种可能性并递归
        int addr = 0;
        for (int segEnd = segStart; segEnd < s.size(); ++segEnd){
            addr = addr * 10 + (s[segEnd] - '0'); // 将字符转数字 并从末尾添加
            if (addr > 0 && addr <= 0xFF){ //[0,255]
                segments[segId] = addr;
                dfs(s, segId + 1, segEnd + 1);
            }
            else{
                break;
            }
        }
    }

    vector<string> restoreIpAddresses(string s){
        segments.resize(SEG_COUNT); //将容器大小定为SEG_COUNT
        dfs(s, 0, 0);
        return ans;
    }
};