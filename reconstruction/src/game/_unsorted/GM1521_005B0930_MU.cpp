//@@block 005B0930
struct St5B_005B0930 {
    virtual void v0_005B0930(); virtual void v1_005B0930(); virtual void v2_005B0930(); virtual void v3(); virtual void v4(); virtual void v5_005B0930();
    virtual void v6_005B0930(); virtual void v7_005B0930(); virtual void v8_005B0930();
    virtual bool ReadCount(unsigned &n);
    virtual void v10_005B0930(); virtual void v11_005B0930();
    virtual bool ReadUint32(unsigned &n);
};
extern float DAT_00b22d54_005B0930;
struct V35B0_005B0930 { float x, y, z; V35B0_005B0930() : x(DAT_00b22d54_005B0930), y(DAT_00b22d54_005B0930), z(DAT_00b22d54_005B0930) {} };
St5B_005B0930 *__cdecl FUN_005da550_005B0930(St5B_005B0930 *s, V35B0_005B0930 *v);
struct E5B0_005B0930 { unsigned id; V35B0_005B0930 a; V35B0_005B0930 b; };
struct Vec5B0_005B0930 { E5B0_005B0930 *b, *e, *c; void FUN_005b0840(unsigned n, const E5B0_005B0930 &v); };
#pragma code_seg(".text$005B0930")
St5B_005B0930 *__cdecl FUN_005b0930_005B0930(St5B_005B0930 *s, Vec5B0_005B0930 *v)
{
    unsigned n;
    s->ReadCount(n);
    v->FUN_005b0840(n, E5B0_005B0930());
    for (unsigned i = 0; i < n; i++)
    {
        E5B0_005B0930 *e = &v->b[i];
        s->ReadUint32(e->id);
        FUN_005da550_005B0930(s, &e->a);
        FUN_005da550_005B0930(s, &e->b);
    }
    return s;
}
#pragma code_seg()


