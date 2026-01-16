struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
//用双指针找到链表倒数第n个数
class Solution{
public:
    ListNode *trainingPlan(ListNode *head, int cnt){
        ListNode *former = head, *latter = head;
        for (int i = 0; i < cnt; i++)
            former = former->next;
        while (former != nullptr){
            former = former->next;
            latter = latter->next;
        }
        return latter;
    }
};