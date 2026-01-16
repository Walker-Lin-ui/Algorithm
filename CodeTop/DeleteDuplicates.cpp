struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
//用双指针删除原始链表中所有重复数字的节点，只留下不同的数字。返回已排序的链表 。
class Solution{
public:
    ListNode *deleteDuplicates(ListNode *head){
        if (!head){
            return head;
        }

        ListNode *dummy = new ListNode(0, head); //设置哑节点，防止删除头节点时导致找不到链表

        ListNode *cur = dummy;
        while (cur->next && cur->next->next){
            if (cur->next->val == cur->next->next->val){
                int x = cur->next->val;
                while (cur->next && cur->next->val == x){
                    cur->next = cur->next->next;
                }
            }
            else{
                cur = cur->next; //将相同的节点都跳过，即实现删除功能
            }
        }

        return dummy->next;
    }
};