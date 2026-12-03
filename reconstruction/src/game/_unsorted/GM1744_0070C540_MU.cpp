//@@block 0070C540
void FUN_0090cf63_0070C540(int);
struct MA_0070C540 { void FUN_004638b0(); };
struct MB_0070C540 { void FUN_007075c0(); };
struct MSub_0070C540 {
    char a[0x30]; int v; char b[0xc];
    void FUN_0070bda0(const MSub_0070C540*);
    __forceinline void Fini() {
        ((MA_0070C540*)b)->FUN_004638b0();
        ((MB_0070C540*)&v)->FUN_007075c0();
        if (v) FUN_0090cf63_0070C540(v);
    }
};
struct MVal_0070C540 { MSub_0070C540 a, b; void FUN_0070a370(); };
struct MPair_0070C540 { int x, y; MSub_0070C540 a, b; };
struct MKey_0070C540 { int x, y; };
struct MNode_0070C540 { int l, r, p, c; int x, y; char val[1]; };
struct MIt_0070C540 {
    MNode_0070C540* n;
    __forceinline MIt_0070C540(MNode_0070C540* m) : n(m) {}
    __forceinline MIt_0070C540(const MIt_0070C540& o) : n(o.n) {}
};
struct MMap_0070C540 {
    MNode_0070C540* head;
    MNode_0070C540* FUN_0063c070_0070C540(const MKey_0070C540*);
    MIt_0070C540 FUN_0070c100_0070C540(MIt_0070C540, MPair_0070C540*);
    char* Lookup(const MKey_0070C540*);
};
#pragma code_seg(".text$0070C540")
char* MMap_0070C540::Lookup(const MKey_0070C540* k)
{
    MNode_0070C540* n = FUN_0063c070_0070C540(k);
    if (n == head || k->x < n->x || (!(n->x < k->x) && k->y < n->y))
    {
        MVal_0070C540 v;
        MPair_0070C540 p;
        v.FUN_0070a370();
        p.x = k->x;
        p.y = k->y;
        p.a.FUN_0070bda0(&v.a);
        p.b.FUN_0070bda0(&v.b);
        MIt_0070C540 r = FUN_0070c100_0070C540(MIt_0070C540(n), &p);
        n = r.n;
        p.b.Fini();
        p.a.Fini();
        v.b.Fini();
        v.a.Fini();
    }
    return n->val;
}
#pragma code_seg()
