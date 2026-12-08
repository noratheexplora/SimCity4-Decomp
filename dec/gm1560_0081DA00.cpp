//@@block 0081DA00
void __cdecl FUN_0090cf63_0081DA00(void *);
struct Buf_0081DA00_0081DA00 { void *p; int a, b; __forceinline ~Buf_0081DA00_0081DA00() { if (p) FUN_0090cf63_0081DA00(p); } };
struct S14_0081DA00_0081DA00 { virtual ~S14_0081DA00_0081DA00() {} Buf_0081DA00_0081DA00 b; int c; };
struct V_0081DA00_0081DA00 { int obj; int pad; S14_0081DA00_0081DA00 A; S14_0081DA00_0081DA00 B; };
struct N2_0081DA00 { N2_0081DA00 *next; N2_0081DA00 *prev; V_0081DA00_0081DA00 v; };
struct T2_s0081DA00 {
    char pad[0x3dc];
    N2_0081DA00 *head;
    void Fn_00930b6d_0081DA00();
    void F(int a);
};
#pragma code_seg(".text$0081DA00")
void T2_s0081DA00::F(int a)
{
    N2_0081DA00 *h = head;
    N2_0081DA00 *n = h->next;
    if (n != h) {
        do {
            if (n->v.obj == a) {
                N2_0081DA00 *q = n->next;
                N2_0081DA00 *p = n->prev;
                p->next = q;
                q->prev = p;
                n->v.~V_0081DA00_0081DA00();
                FUN_0090cf63_0081DA00(n);
                break;
            }
            n = n->next;
        } while (n != h);
    }
    Fn_00930b6d_0081DA00();
}
#pragma code_seg()






