
#include <stdio.h>
struct ListNode
{
    int val;
    struct ListNode *next;
};
//双指针解决翻转链表
struct ListNode *reverseList(struct ListNode *head){
    if (head == NULL)
    {
        return head;
    }
    struct ListNode *cur = head->next;
    struct ListNode *pre = head;
    while (cur)
    {
        pre->next = cur->next;
        cur->next = head;
        head = cur;
        cur = pre->next;
    }
    return head;
}