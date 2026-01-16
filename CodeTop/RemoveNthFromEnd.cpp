struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution{
public:
    ListNode *removeNthFromEnd(ListNode *head, int n){
        if (!head){
            return head;
        }
        ListNode *dummy = new ListNode(0, head); //设置哑节点，防止删除头节点时导致找不到链表
        ListNode *cur = dummy;
        ListNode *m = dummy;//先行指针，当它指向null，则cur指向倒数第n个节点
        for (int i = 0; i < n; ++i){
            m = m->next;
        }
        while (m->next){
            cur = cur->next;
            m = m->next;
        }
        cur->next = cur->next->next;//跳过要删除的节点
        return dummy->next;
    }
};