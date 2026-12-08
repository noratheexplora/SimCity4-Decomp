// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct ListNode { ListNode *next; ListNode *prev; };
struct List { ListNode *head; ListNode *tail; int count; };
#pragma code_seg(".text$0086E6C0")
void ListPopFront(List *l)
{
    if (l->head) {
        l->head = l->head->next;
        if (l->head == 0) {
            l->tail = l->head;
            l->count--;
            return;
        }
        l->head->prev = 0;
        l->count--;
    }
}
#pragma code_seg()
// submitted: wave8-b; model claude-opus-5-5
// improves: 0086E6C0
