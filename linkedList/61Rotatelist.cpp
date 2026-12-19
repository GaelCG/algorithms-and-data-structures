#include <string>
#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
using namespace std;

struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

ListNode *rotateRight(ListNode *head, int k)
{
    if(head == nullptr || head->next == nullptr || k == 0){
        return head;
    }
    int n = 1;
    ListNode* cola = head;
    while ( cola -> next != nullptr){
        cola = cola->next;
        n++;
    }
     k = k % n;
    if (k == 0) {
        return head;
    }

    // La nueva cola está en la posición n - k.
    ListNode* nuevaCola = head;

    for (int i = 1; i < n - k; i++) {
        nuevaCola = nuevaCola->next;
    }

    ListNode* newHead = nuevaCola->next;

    cola->next = head;
    nuevaCola->next = nullptr;

    return newHead;
}

int main()
{
#ifdef LOCAL
    IO;
#endif
ListNode* head = new ListNode(1);
head->next = new ListNode(2);
head->next->next = new ListNode(3);
head->next->next->next = new ListNode(4);
head->next->next->next->next = new ListNode(5);
int k = 2;
head = rotateRight(head, k);

ListNode* actual = head;
while (actual != nullptr) {
    cout << actual->val << ' ';
    actual = actual->next;
}
    return 0;
}