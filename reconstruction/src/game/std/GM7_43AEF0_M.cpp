struct Node { Node *next, *prev; char data[0x14]; };
void *__cdecl Alloc90cf54(int n);
struct StrList { Node *head; StrList(int a); };
#pragma code_seg(".text$0043AEF0")
StrList::StrList(int) { head = 0; Node *n = (Node *)Alloc90cf54(0x1c); n->next = n; n->prev = n; head = n; }
#pragma code_seg()
