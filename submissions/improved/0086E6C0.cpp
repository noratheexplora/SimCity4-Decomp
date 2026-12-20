// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct ListNode { ListNode *next; ListNode *prev; };
struct List { ListNode *head; ListNode *tail; int count; };
#pragma code_seg(".text$0086E6C0")
void ListPopFront(List *l)
{
    ListNode *node;
    if ((node = l->head) == 0)
        return;
    if ((l->head = node->next) == 0)
        l->tail = node->next;
    else
        node->next->prev = 0;
    l->count--;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0086E6C0
