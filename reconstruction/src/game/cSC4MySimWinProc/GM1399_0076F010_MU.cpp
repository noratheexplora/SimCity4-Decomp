//@@block 0076F010
void __cdecl FUN_0090cf63_0076F010(void *p);
struct Ref7_0076F010 { virtual void v0_0076F010(); virtual void v1_0076F010(); virtual void Release(); };
struct RP7_0076F010 { Ref7_0076F010 *p; void D() { if (p) p->Release(); } };
struct Nd7_0076F010 { int a; Nd7_0076F010 *parent; Nd7_0076F010 *left; Nd7_0076F010 *right; };
struct Tree7_0076F010 { Nd7_0076F010 *head; unsigned count; void Erase(Nd7_0076F010 *n); };
struct Vec7_0076F010 { int *b; void Clr(); };
struct Base7_0076F010 { void D(); };
struct C7_0076F010 {
    char pad0[0x10];
    Ref7_0076F010 *r10, *r14, *r18;
    RP7_0076F010 arr[5];
    int pad1[2];
    Vec7_0076F010 v38;
    Tree7_0076F010 t;
    char pad2[0x78 - 0x44];
    Ref7_0076F010 *r78;
    void F();
};
#pragma code_seg(".text$0076F010")
void C7_0076F010::F()
{
    unsigned *u = (unsigned *)this;
    Base7_0076F010 *b = (Base7_0076F010 *)((char *)this + 8);
    u[0] = 0xab5114;
    u[1] = 0xab5104;
    *(unsigned *)b = 0xab50ec;
    if (r78) r78->Release();
    Tree7_0076F010 *tt = &t;
    if (tt->count != 0) {
        tt->Erase(tt->head->parent);
        tt->head->left = tt->head;
        tt->head->parent = 0;
        tt->head->right = tt->head;
        tt->count = 0;
    }
    if (tt->head) FUN_0090cf63_0076F010(tt->head);
    Vec7_0076F010 *v = &v38;
    v->Clr();
    if (v->b) FUN_0090cf63_0076F010(v->b);
    RP7_0076F010 *q = &arr[5];
    int n = 5;
    do {
        (--q)->D();
    } while (--n);
    if (r18) r18->Release();
    if (r14) r14->Release();
    if (r10) r10->Release();
    b->D();
}
#pragma code_seg()








