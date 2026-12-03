void *__cdecl FUN_0090cf54(unsigned);
struct G57_006C1E10N_006C1E10 { G57_006C1E10N_006C1E10 *next, *prev; char v[0x2c]; };
struct G57_006C1E10V_006C1E10 { void F6c0ae0(int a); };
struct G57_006C1E10 { G57_006C1E10N_006C1E10 **head; void W006C1E10(int a); };
#pragma code_seg(".text$006C1E10")
void G57_006C1E10::W006C1E10(int a)
{
    G57_006C1E10N_006C1E10 *h = *head;
    G57_006C1E10N_006C1E10 *n = (G57_006C1E10N_006C1E10*)FUN_0090cf54(0x34);
    G57_006C1E10V_006C1E10 *v = (G57_006C1E10V_006C1E10*)((char*)n + 8);
    if (v) v->F6c0ae0(a);
    G57_006C1E10N_006C1E10 *p = h->prev;
    n->next = h;
    n->prev = p;
    p->next = n;
    h->prev = n;
}
#pragma code_seg()
