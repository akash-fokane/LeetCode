#include <stddef.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *reverse_list(struct Node *head)
{
    struct Node *prev = NULL, *temp = NULL;
    while (head != NULL)
    {
        temp = head->next;
        head->next = prev;
        prev = head;
        head = temp;
    }
    return prev;
}

int has_cycle(struct Node *head)
{
    if (!head)
        return 0;
    struct Node *slow = head, *fast = head;

    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast)
            return 1;
    }
    return 0;
}

int main()
{
    return 0;
}