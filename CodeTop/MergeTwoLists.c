#include <stdio.h>
//合并两个有序链表
struct ListNode {
    int val;
    struct ListNode *next;
};
struct ListNode *mergeTwoLists(struct ListNode *list1, struct ListNode *list2){
    // 创建一个虚拟头结点
    struct ListNode dunmy;
    dunmy.next = NULL;
    struct ListNode *current = &dunmy;
    while (list1 != NULL && list2 != NULL){
        if (list1->val <= list2->val){
            current->next = list1;
            list1 = list1->next;
        }
        else{
            current->next = list2;
            list2 = list2->next;
        }
        current = current->next;
    }

    if (list1 != NULL){
        current->next = list1;
    }
    else{
        current->next = list2;
    }

    return dunmy.next;
}
