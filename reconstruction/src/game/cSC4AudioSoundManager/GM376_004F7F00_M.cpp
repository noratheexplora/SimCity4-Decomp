struct R376o_004F7F00 { virtual bool v0(unsigned id, void **out); virtual void v1(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual int v9(); };
struct Q376o_004F7F00 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void Set(R376o_004F7F00 *r); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual bool Query(unsigned a, unsigned b, R376o_004F7F00 **out, unsigned c, int d, int e, int f); };
struct S376o_004F7F00 { char pad[0x5c]; Q376o_004F7F00 *q; bool F(R376o_004F7F00 *a); };
#pragma code_seg(".text$004F7F00")
bool S376o_004F7F00::F(R376o_004F7F00 *a) {
    R376o_004F7F00 *p = 0;
    if (q == 0) return false;
    if (a->v0(0x65297976, (void **)&p)) {
        bool b = p->v9() != 0;
        a = 0;
        if (!q->Query(0x6a95cba2, 0x5b523ba4, &a, b, 0, 0, 0)) {
            if (a) a->Release();
            if (p) p->Release();
            return false;
        }
        q->Set(a);
        if (a) a->Release();
        if (p) p->Release();
        return true;
    }
    if (p) p->Release();
    return false;
}
#pragma code_seg()
