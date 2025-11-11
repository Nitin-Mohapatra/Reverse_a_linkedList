# 🔁 Reverse a Singly Linked List (Recursive in C)

This project demonstrates how to **reverse a singly linked list** in **C language** using a **recursive approach**.

---

## 🧩 Problem Statement

Given the head of a singly linked list, reverse the list and return the new head.


---

## 🧠 Approach

We use **recursion** to reverse the linked list.  
The idea is to:
1. Traverse to the end of the list recursively.
2. Reverse the links during the unwinding phase of recursion.

### Recursive Logic

```c
struct ListNode* Reverser(struct ListNode* cur, struct ListNode* prev, struct ListNode* next) {
    if (!cur) return prev;       // base case: when current is NULL, return prev (new head)
    next = cur->next;            // store next node
    cur->next = prev;            // reverse the link
    prev = cur;                  // move prev ahead
    cur = next;                  // move current ahead
    return Reverser(cur, prev, next); // recursive call
}
