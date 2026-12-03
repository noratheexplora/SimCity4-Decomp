// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Nd_0086E690 { Nd_0086E690 *next; Nd_0086E690 *prev; };
struct Ls_0086E690 { Nd_0086E690 *head; Nd_0086E690 *tail; int count; };
#pragma code_seg(".text$0086E690")
void FUN_0086e690_0086E690(Ls_0086E690 *l, Nd_0086E690 *n) { Nd_0086E690 *h = l->head; n->prev = 0; n->next = h; if (l->head) l->head->prev = n; else l->tail = n; l->head = n; l->count++; }
#pragma code_seg()
