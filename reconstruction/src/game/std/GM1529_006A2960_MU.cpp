//@@block 006A2960
struct D6A_006A2960;
struct ND6A_006A2960 { int c; ND6A_006A2960* p; ND6A_006A2960* l; ND6A_006A2960* r; unsigned k; D6A_006A2960* v; };
struct It6A_006A2960 { ND6A_006A2960* n; };
struct Tr6A_006A2960 { ND6A_006A2960* header; void Find(It6A_006A2960* out, const unsigned& k); };
struct C6A_006A2960 {
    virtual void v0_006A2960(); virtual void v1_006A2960(); virtual void v2_006A2960(); virtual void Init();
    char pad[0xd - 4]; bool inited; char pad2[0x50 - 0xe]; Tr6A_006A2960 m;
    D6A_006A2960* Get(unsigned a, unsigned b);
};
#pragma code_seg(".text$006A2960")
D6A_006A2960* C6A_006A2960::Get(unsigned a, unsigned b)
{
    if (!inited)
        Init();
    It6A_006A2960& it = *(It6A_006A2960*)&a;
    m.Find(&it, a + b);
    if (it.n != m.header)
        return it.n->v;
    return 0;
}
#pragma code_seg()


