#include <bits/stdc++.h>
using namespace std;
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
//判断链表是否回文
//法一：复制到数组中判断
class Solution{
public:
    bool isPalindrome(ListNode *head){
        vector<int> vals;
        while (head != nullptr){
            vals.emplace_back(head->val);
            head = head->next;
        }
        for (int i = 0, j = (int)vals.size() - 1; i < j; ++i, --j){
            if (vals[i] != vals[j]){
                return false;
            }
        }
        return true;
    }
};

//法二：递归
class Solution{
    ListNode *frontPointer;

public:
    bool recursivelyCheck(ListNode *currentNode){
        if (currentNode != nullptr){
            if (!recursivelyCheck(currentNode->next)){//将currentNode推至链表尾部，往回对比是，有一组不等则错
                return false;
            }
            if (currentNode->val != frontPointer->val){
                return false;
            }
            frontPointer = frontPointer->next;
        }
        return true;
    }

    bool isPalindrome(ListNode *head){
        frontPointer = head;
        return recursivelyCheck(head);
    }
};

//法三：快慢指针 翻转后半链表 比较完恢复
class Solution{
public:
    bool isPalindrome(ListNode *head){
        if (head == nullptr){
            return true;
        }

        // 找到前半部分链表的尾节点并反转后半部分链表
        ListNode *firstHalfEnd = endOfFirstHalf(head);//快慢指针返回前半部分
        ListNode *secondHalfStart = reverseList(firstHalfEnd->next);

        // 判断是否回文
        ListNode *p1 = head;
        ListNode *p2 = secondHalfStart;
        bool result = true;
        while (result && p2 != nullptr){
            if (p1->val != p2->val){
                result = false;
            }
            p1 = p1->next;
            p2 = p2->next;
        }

        // 还原链表并返回结果
        firstHalfEnd->next = reverseList(secondHalfStart);
        return result;
    }

    ListNode *reverseList(ListNode *head){
        ListNode *prev = nullptr;
        ListNode *curr = head;
        while (curr != nullptr){
            ListNode *nextTemp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextTemp;
        }
        return prev;
    }

    ListNode *endOfFirstHalf(ListNode *head){
        ListNode *fast = head;
        ListNode *slow = head;
        while (fast->next != nullptr && fast->next->next != nullptr){
            fast = fast->next->next;
            slow = slow->next;
        }
        return slow;
    }
};