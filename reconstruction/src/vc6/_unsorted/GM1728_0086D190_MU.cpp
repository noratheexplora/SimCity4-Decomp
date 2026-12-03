// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct N86D_0086D190 { int a, b; N86D_0086D190 *next; int c; N86D_0086D190 *prev; };
#pragma code_seg(".text$0086D190")
void FUN_0086d190_0086D190(N86D_0086D190 **head, N86D_0086D190 *x) { N86D_0086D190 *p = *head; if (x == p) { *head = p->next; return; } while (p->next && p->next != x) p = p->next; if (p->next && p->next == x) { if (p->next->next) p->next->next->prev = p; p->next = p->next->next; } }
#pragma code_seg()
