//@@block 00703C50
void __cdecl Free_0090CF63_00703C50(void *p);
struct Node_703C50_00703C50 { int c; Node_703C50_00703C50 *parent, *left, *right; };
struct Tree_703C50_00703C50 { Node_703C50_00703C50 *head; int count; int cmp; void Erase_00703850_00703C50(Node_703C50_00703C50 *n);
    void Clear() { if (count != 0) { Erase_00703850_00703C50(head->parent); head->left = head; head->parent = 0; head->right = head; count = 0; } }
    ~Tree_703C50_00703C50() { Clear(); if (head) Free_0090CF63_00703C50(head); } };
struct Str_703C50_00703C50 { char b[0x18]; ~Str_703C50_00703C50(); };
struct Date_703C50_00703C50 { char b[0x20]; ~Date_703C50_00703C50(); };
struct Vec_703C50_00703C50 { void *b, *e, *c; ~Vec_703C50_00703C50() { if (b) Free_0090CF63_00703C50(b); } };
struct P0_703C50_00703C50 { virtual void p0_00703C50(); };
struct P4_703C50_00703C50 { virtual void p4_00703C50(); };
struct B8a_703C50_00703C50 { virtual void b8_00703C50(); };
struct B8b_703C50_00703C50 { virtual void bc_00703C50(); };
struct B8_703C50_00703C50 : B8a_703C50_00703C50, B8b_703C50_00703C50 { char pad[0x24 - 0x10]; ~B8_703C50_00703C50(); };
struct P24_703C50_00703C50 { virtual void p24_00703C50(); };
struct S_703C50_00703C50 : P0_703C50_00703C50, P4_703C50_00703C50, B8_703C50_00703C50, P24_703C50_00703C50 {
    char p1[0x48 - 0x28];
    Str_703C50_00703C50 s48;
    Str_703C50_00703C50 s60;
    char p2[0xe8 - 0x78];
    Date_703C50_00703C50 o_e8;
    Vec_703C50_00703C50 v108;
    Tree_703C50_00703C50 t[11];
    Str_703C50_00703C50 s198;
    void p0_00703C50(); void p4_00703C50(); void b8_00703C50(); void bc_00703C50(); void p24_00703C50();
    ~S_703C50_00703C50();
};
#pragma code_seg(".text$00703C50")
S_703C50_00703C50::~S_703C50_00703C50()
{
}
#pragma code_seg()
