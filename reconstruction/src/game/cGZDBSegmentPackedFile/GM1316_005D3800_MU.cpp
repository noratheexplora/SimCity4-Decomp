//@@block 005D3800
void FUN_0090cf63_005D3800(void *);
struct R1316_005D3800_005D3800 { virtual void a0_005D3800(); virtual void a1_005D3800(); virtual void Release(); };
struct N1316_005D3800_005D3800 { int c; N1316_005D3800_005D3800 *parent, *left, *right; };
struct T1316_005D3800_005D3800 { N1316_005D3800_005D3800 *head; int count; int pad; void Erase_005d2fe0_005D3800(N1316_005D3800_005D3800 *);
    ~T1316_005D3800_005D3800() { if (count != 0) { Erase_005d2fe0_005D3800(head->parent); head->left = head; head->parent = 0; head->right = head; count = 0; }
        if (head) FUN_0090cf63_005D3800(head); }
};
struct RP1316_005D3800_005D3800 { R1316_005D3800_005D3800 *p; ~RP1316_005D3800_005D3800() { if (p) p->Release(); } };
struct P1316_005D3800_005D3800 { void *p; ~P1316_005D3800_005D3800() { if (p) FUN_0090cf63_005D3800(p); } };
struct I0_1316_005D3800_005D3800 { virtual void a0_005D3800(); };
struct I1_1316_005D3800_005D3800 { virtual void s0_005D3800(); virtual void s1(); virtual void s2(); virtual void s3_005D3800(); virtual void s4_005D3800(); virtual void s5_005D3800(); virtual void s6_005D3800(); virtual void s7(); };
struct VO_1316_005D3800_005D3800 : I0_1316_005D3800_005D3800 { int f4; };
struct VO3D_1316_005D3800_005D3800 : VO_1316_005D3800_005D3800, I1_1316_005D3800_005D3800 { ~VO3D_1316_005D3800_005D3800(); };
struct W1316_005D3800_005D3800 : VO3D_1316_005D3800_005D3800 {
    int fc;
    T1316_005D3800_005D3800 t10;
    T1316_005D3800_005D3800 t1c;
    int f28, f2c; char f30, f31; char pad32[2];
    RP1316_005D3800_005D3800 p34;
    P1316_005D3800_005D3800 p38;
    virtual void a0_005D3800(); virtual void s7();
    void Base_005d3250();
    ~W1316_005D3800_005D3800();
};
#pragma code_seg(".text$005D3800")
W1316_005D3800_005D3800::~W1316_005D3800_005D3800()
{
    I1_1316_005D3800_005D3800 *s = this;
    if (*(int *)((char *)s + 0x20) == 2 && *((char *)s + 0x29) == 0)
        s->s7();
    ((W1316_005D3800_005D3800 *)((char *)s - 8))->Base_005d3250();
}
#pragma code_seg()






