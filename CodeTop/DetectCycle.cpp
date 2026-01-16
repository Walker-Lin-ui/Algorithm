#include <bits/stdc++.h>
using namespace std;
struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};
//给定一个链表的头节点head，返回链表开始入环的第一个节点。如果链表无环，则返回 null
//法一：用哈希表记录已遍历节点，若再次访问说明有环节点
class Solution{
public:
    ListNode *detectCycle(ListNode *head){
        unordered_set<ListNode *> visited; //使用哈希表来存储唯一的元素集合
        while (head != nullptr){
            if (visited.count(head)){
                return head;
            }
            visited.insert(head);
            head = head->next;
        }
        return nullptr;
    }
};

//法二：用快慢指针a+(n+1)b+nc=2(a+b)⟹a=c+(n−1)(b+c) 相遇后slow与ptr相遇即为入环的第一个节点
class Solution{
public:
    ListNode *detectCycle(ListNode *head){
        ListNode *slow = head, *fast = head;
        while (fast != nullptr){
            slow = slow->next;
            if (fast->next == nullptr){
                return nullptr;
            }
            fast = fast->next->next;
            if (fast == slow){
                ListNode *ptr = head;
                while (ptr != slow){
                    ptr = ptr->next;
                    slow = slow->next;
                }
                return ptr;
            }
        }
        return nullptr;
    }
};