//@@block 00600F30
struct N { int color; N *parent, *left, *right; };
void __cdecl Fr_0090CF63(void *p);
#define TREE(T, ER) struct T { N *head; int count; void Erase(N *n); void Clear() { if (count != 0) { Erase(head->parent); head->left = head; head->parent = 0; head->right = head; count = 0; } } };
TREE(T1, 0x6000b0) TREE(T2, 0x600580) TREE(T3, 0x600520)
struct C { int vt; int p0; T3 c; int p1; T2 b; int p2; T1 a; void Dtor(); };
#pragma code_seg(".text$00600F30")
void C::Dtor()
{
    *(unsigned*)this = 0xaa6dfc;
    a.Clear();
    if (a.head) Fr_0090CF63(a.head);
    b.Clear();
    if (b.head) Fr_0090CF63(b.head);
    c.Clear();
    if (c.head) Fr_0090CF63(c.head);
}
#pragma code_seg()


