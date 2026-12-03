//@@block 00577280
typedef unsigned int u32;
struct G97G_Tgt { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void V8(); };
struct G97G_L { G97G_L *first; };
struct G97G_Eff { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual u32 V10(); };
struct G97G_00577280 { char pad[0x1c]; G97G_L *lst; void Cancel(); };
#pragma code_seg(".text$00577280")
void G97G_00577280::Cancel()
{
    G97G_Eff *e = (G97G_Eff*)((char*)this - 0x1c);
    if (e->V10()) {
        int *o = *(int **)((char *)this - 0x10);
        int *pq = (int *)(*(int *)o + 8);
        G97G_Tgt *t = *pq ? (G97G_Tgt *)(*pq - 8) : 0;
        t->V8();
    }
}
#pragma code_seg()




