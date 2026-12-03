//@@block 00474580
extern char PTR_FUN_00a8cbf8[], PTR_FUN_00a8cbc4[], PTR_FUN_00a8cbac_00474580[];
void __cdecl Fr_00474580_00474580(void *p);
void __cdecl Del_00474580_00474580(void *p);
struct N_00474580_00474580 { int color; N_00474580_00474580 *parent, *left, *right; };
#define TREE_00474580_00474580(T) struct T { N_00474580_00474580 *head; int count; int cmp; void Erase(N_00474580_00474580 *n); void Clear() { if (count != 0) { Erase(head->parent); head->left = head; head->parent = 0; head->right = head; count = 0; } } };
TREE_00474580_00474580(TA_00474580) TREE_00474580_00474580(TB_00474580)
struct L_00474580_00474580 { void *node; void Clear(); };
struct P_00474580_00474580 { void Dtor(); };
struct RZU_00474580_00474580 { void Dtor(); };
struct C_00474580_00474580 {
    int vt0;
    RZU_00474580_00474580 rz;        // 4
    int vt8;
    int pad[5];
    P_00474580_00474580 *f20;
    TA_00474580 t24;        // 0x24 (473c60)
    TB_00474580 t30;        // 0x30 (473ca0)
    L_00474580_00474580 l3c;
    L_00474580_00474580 l40;
    void Dtor();
};
#pragma code_seg(".text$00474580")
void C_00474580_00474580::Dtor()
{
    int *w = (int *)this;
    w[0] = (int)PTR_FUN_00a8cbf8;
    w[1] = (int)PTR_FUN_00a8cbc4;
    w[2] = (int)PTR_FUN_00a8cbac_00474580;
    P_00474580_00474580 *p = f20;
    if (p) {
        p->Dtor();
        Del_00474580_00474580(p);
    }
    f20 = 0;
    l40.Clear();
    if (l40.node) Fr_00474580_00474580(l40.node);
    l3c.Clear();
    if (l3c.node) Fr_00474580_00474580(l3c.node);
    t30.Clear();
    if (t30.head) Fr_00474580_00474580(t30.head);
    t24.Clear();
    if (t24.head) Fr_00474580_00474580(t24.head);
    rz.Dtor();
}
#pragma code_seg()
