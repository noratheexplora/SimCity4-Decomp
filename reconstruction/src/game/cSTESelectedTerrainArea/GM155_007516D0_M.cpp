struct G155H_007516D0 { void Clear8eba60(); };
struct G155HT_007516D0 { int erase(const unsigned &k); };
struct G155HM_007516D0 { int *Get(const unsigned &k); };
struct G155P_007516D0 { int a, b; };
struct G155V_007516D0 { G155P_007516D0 *b, *e; };
struct G155A_007516D0 { char pad[0x43c]; unsigned char p; };
struct G155B_007516D0 { char pad[0xc]; G155A_007516D0 *a; };
extern G155B_007516D0 *DAT_00b43cc4;
extern unsigned char DAT_00b4bd8d;
void __cdecl G155F_00750600(unsigned c);
struct G155_007516D0 {
    char pad[0x8c];
    G155HT_007516D0 ht;
    char pad2[0xa0 - 0x8c - 1];
    G155HM_007516D0 hm;
    char pad3[0xc0 - 0xa0 - 1];
    int c0;
    bool Run(G155V_007516D0 *v, int val, unsigned flag);
};
#pragma code_seg(".text$007516D0")
bool G155_007516D0::Run(G155V_007516D0 *v, int val, unsigned flag)
{
    if ((char)flag) {
        ((G155H_007516D0 *)((char*)this + 0x8c))->Clear8eba60();
        ((G155H_007516D0 *)((char*)this + 0xa0))->Clear8eba60();
        unsigned char c = DAT_00b43cc4->a->p;
        *(unsigned char*)&flag = c;
        if (c != DAT_00b4bd8d) G155F_00750600(flag);
    }
    G155P_007516D0 *p = v->b;
    G155P_007516D0 *e = v->e;
    for (; p != e; ++p) {
        flag = p->b * c0 + p->a;
        ht.erase(flag);
        *hm.Get(flag) = val;
    }
    return true;
}
#pragma code_seg()
