struct Node_006687E0 { int c; Node_006687E0 *parent, *left, *right; };
void __cdecl Free_0090CF63(void *p);
struct Tree30_006687E0 { Node_006687E0 *head; int count; int pad; void Erase_006679B0(Node_006687E0 *n);
    void Clear() { if (count != 0) { Erase_006679B0(head->parent); head->left = head; head->parent = 0; head->right = head; count = 0; } } };
struct Tree40_006687E0 { Node_006687E0 *head; int count; int pad; void Erase_00667FC0(Node_006687E0 *n);
    void Clear() { if (count != 0) { Erase_00667FC0(head->parent); head->left = head; head->parent = 0; head->right = head; count = 0; } } };
struct Lst_006687E0 { Node_006687E0 *head; void D_00473EC0(); };
struct Sub20_006687E0 { int vp; void D_0090D964(); };
struct S_006687E0 {
    int v0, v1;
    char p0[0x1c - 8];
    int v7;
    Sub20_006687E0 s20;
    char p1[0x28 - 0x24];
    int v10;
    Lst_006687E0 l2c;
    Tree30_006687E0 t30;
    Lst_006687E0 l3c;
    Tree40_006687E0 t40;
    void Tail_0091DD53();
    void Dtor();
};
extern char VT_00aada20, VT_00aada08, VT_00aad9d8, VT_00aad9c4, VT_00aad9b4;
#pragma code_seg(".text$006687E0")
void S_006687E0::Dtor()
{
    v0 = (int)&VT_00aada20;
    v1 = (int)&VT_00aada08;
    v7 = (int)&VT_00aad9d8;
    s20.vp = (int)&VT_00aad9c4;
    v10 = (int)&VT_00aad9b4;
    t40.Clear();
    if (t40.head) Free_0090CF63(t40.head);
    l3c.D_00473EC0();
    if (l3c.head) Free_0090CF63(l3c.head);
    t30.Clear();
    if (t30.head) Free_0090CF63(t30.head);
    l2c.D_00473EC0();
    if (l2c.head) Free_0090CF63(l2c.head);
    s20.D_0090D964();
    Tail_0091DD53();
}
#pragma code_seg()
