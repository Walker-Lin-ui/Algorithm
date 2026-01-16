struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
//用自底向上归并排序的方法排序链表 拆分成长度为1的子序列向上归并排序
class Solution{
public:
    ListNode *sortList(ListNode *head){
        if (head == nullptr){
            return head;
        }
        int length = 0;
        ListNode *node = head;
        while (node != nullptr){//统计长度
            length++;
            node = node->next;
        }
        ListNode *dummyHead = new ListNode(0, head);
        for (int subLength = 1; subLength < length; subLength <<= 1){//<<=1即*2 且效率更高
            ListNode *prev = dummyHead, *curr = dummyHead->next;
            while (curr != nullptr){
                ListNode *head1 = curr;
                for (int i = 1; i < subLength && curr->next != nullptr; i++){
                    curr = curr->next;
                }
                ListNode *head2 = curr->next;
                curr->next = nullptr;//分割节点
                curr = head2;
                for (int i = 1; i < subLength && curr != nullptr && curr->next != nullptr; i++){
                    curr = curr->next;
                }
                ListNode *next = nullptr;
                if (curr != nullptr){
                    next = curr->next;
                    curr->next = nullptr;//分割节点
                }
                ListNode *merged = merge(head1, head2);
                prev->next = merged;//已排好序的子链表
                while (prev->next != nullptr){
                    prev = prev->next;//至排好序的子链表的链尾，方便下次连接
                }
                curr = next;
            }
        }
        return dummyHead->next;
    }

    ListNode *merge(ListNode *head1, ListNode *head2){//实现比较并排序
        ListNode *dummyHead = new ListNode(0);
        ListNode *temp = dummyHead, *temp1 = head1, *temp2 = head2;
        while (temp1 != nullptr && temp2 != nullptr){
            if (temp1->val <= temp2->val){
                temp->next = temp1;
                temp1 = temp1->next;
            }
            else{
                temp->next = temp2;
                temp2 = temp2->next;
            }
            temp = temp->next;
        }
        if (temp1 != nullptr){
            temp->next = temp1;
        }
        else if (temp2 != nullptr){
            temp->next = temp2;
        }
        return dummyHead->next;
    }
};