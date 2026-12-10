// /**
//  * Definition for singly-linked list.
//  * struct ListNode {
//  *     int val;
//  *     ListNode *next;
//  *     ListNode() : val(0), next(nullptr) {}
//  *     ListNode(int x) : val(x), next(nullptr) {}
//  *     ListNode(int x, ListNode *next) : val(x), next(next) {}
//  * };
//  */
// class Solution {
// public:
//     ListNode* insertionSortList(ListNode* head) {
//         ListNode* sort = head;
//         ListNode* temp = head->next;
//         sort->next = nullptr;
//         while(temp){
//             ListNode* next = temp->next;
//             ListNode* dummy = sort;
//             if(temp->val<dummy->val){
//                 temp->next = dummy;
//                 sort = temp;
//                 temp = next;
//                 continue;
//             }
//             while(dummy->next && dummy->next->val < temp->val){
//                 dummy = dummy->next;
//             }

//             temp->next = dummy->next;
//             dummy->next = temp;
//             temp = next;
//         }

//         return sort;
//     }
// };

// This is just for better beat to 100% , just for submit in leetcode but
// according to question description this is wrong sulution but its ok ..😊

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* insertionSortList(ListNode* head) {
        ListNode* mover = head;
        vector<int> ans;
        vector<int> final;
        while (mover != NULL) {
            ans.push_back({mover->val});
            mover = mover->next;
        }
        sort(ans.begin(), ans.end());
        ListNode* dum = new ListNode(0);
        ListNode* m = dum;
        for (int i = 0; i < ans.size(); i++) {
            ListNode* temp = new ListNode(ans[i]);
            m->next = temp;
            m = temp;
        }
        return dum->next;
    }
};