
#include <iostream>
#include <string>
using namespace std;

struct Node {
    char val;
    Node* next;
};

struct ListNode {
    int val;
    ListNode* next;
};

// Q1

Node* rotate(Node* head, int times, Node* tail) {
    if (head == nullptr || head->next == nullptr
        || times <= 0) {
        return head;
    }
    int n = 0;
    Node* curr = head;
    while (curr != nullptr) {
        n++;
        curr = curr->next;
    }
    times = times % n;
    if (times == 0) {
        return head;
    }
    tail->next = head;
    Node* newTail = head;
    for (int i = 0; i < n - times - 1; i++) {
        newTail = newTail->next;
    }
    Node* newHead = newTail->next;
    newTail->next = nullptr;
    return newHead;
}

// Q2

// Problem 1: Doesn't check for empty lists.
// Problem 2: Selects the first node twice.
// Problem 3: Doesn't attach the remaining nodes.

ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
    if (list1 == nullptr) return list2;
    if (list2 == nullptr) return list1;
    ListNode* start = nullptr;
    if (list1->val > list2->val) {
        start = list2;
        list2 = list2->next;
    }
    else {
        start = list1;
        list1 = list1->next;
    }
    ListNode* startHold = start;
    while (list1 && list2) {
        ListNode* min = nullptr;
        if (list1->val > list2->val) {
            min = list2;
            list2 = list2->next;
        }
        else {
            min = list1;
            list1 = list1->next;
        }
        startHold->next = min;
        startHold = startHold->next;
    }
    if (list1 != nullptr) {
        startHold->next = list1;
    }
    else {
        startHold->next = list2;
    }
    return start;
}

// Q3

ListNode* reverseList(ListNode* head) {
    ListNode* prev = nullptr;
    ListNode* curr = head;
    while (curr != nullptr) {
        ListNode* next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}

// Q4

Node* swapPairs(Node* head) {
    if (head == nullptr || head->next == nullptr) {
        return head;
    }
    Node* first = head;
    Node* second = head->next;
    first->next = swapPairs(second->next);
    second->next = first;
    return second;
}