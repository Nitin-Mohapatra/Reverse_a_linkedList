#include <stdio.h>
#include <stdlib.h>

// Definition for singly-linked list
struct ListNode {
    int val;
    struct ListNode *next;
};

// Recursive helper function
struct ListNode* Reverser(struct ListNode* cur, struct ListNode* prev, struct ListNode* next) {
    if (!cur) return prev;   // base case: when current node is NULL, return previous node (new head)
    next = cur->next;        // store next node
    cur->next = prev;        // reverse the link
    prev = cur;              // move prev forward
    cur = next;              // move current forward
    return Reverser(cur, prev, next); // recursive call
}

// Main function to reverse linked list
struct ListNode* reverseList(struct ListNode* head) {
    if (!head) return NULL;
    head = Reverser(head, NULL, NULL);
    return head;
}

// Utility function to create a new node
struct ListNode* newNode(int val) {
    struct ListNode* node = (struct ListNode*)malloc(sizeof(struct ListNode));
    node->val = val;
    node->next = NULL;
    return node;
}

// Utility function to print linked list
void printList(struct ListNode* head) {
    while (head) {
        printf("%d ", head->val);
        head = head->next;
    }
    printf("\n");
}

// Example usage
int main() {
    // Creating linked list: 1 -> 2 -> 3 -> 4 -> 5
    struct ListNode* head = newNode(1);
    head->next = newNode(2);
    head->next->next = newNode(3);
    head->next->next->next = newNode(4);
    head->next->next->next->next = newNode(5);

    printf("Original list: ");
    printList(head);

    // Reverse the list
    head = reverseList(head);

    printf("Reversed list: ");
    printList(head);

    return 0;
}
