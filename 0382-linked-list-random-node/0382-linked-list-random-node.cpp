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
    vector<int> ans;
    mt19937 gen;

    Solution(ListNode* head) : gen(random_device{}()) {
        ListNode* head1 = head;
        while (head1 != NULL) {
            ans.push_back(head1->val);
            head1 = head1->next;
        }
        srand(time(0));
    }

    int getRandom() {
        uniform_int_distribution<int> dist(0, ans.size() - 1);
        return ans[dist(gen)];
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(head);
 * int param_1 = obj->getRandom();
 */