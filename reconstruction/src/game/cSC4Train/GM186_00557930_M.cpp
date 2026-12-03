struct G186S_00557930 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
  virtual void A(int); virtual void v8(); virtual void B(unsigned); };
void FUN_005d99a0(G186S_00557930*, unsigned);
void FUN_005da580(G186S_00557930*, void*);
struct G186V_00557930 { unsigned *b, *e; };
struct G186T_00557930 {
    char pad0[0x2c0]; unsigned f2c0; int pad1; G186V_00557930 v; int pad2; char f2d4[12]; unsigned f2e0; unsigned f2e4;
    bool F55f640(G186S_00557930*);
    bool Write(G186S_00557930* s);
};
#pragma code_seg(".text$00557930")
bool G186T_00557930::Write(G186S_00557930* s)
{
    s->A(2);
    s->A(2);
    bool ok = F55f640(s);
    if (ok) {
        s->B(v.e - v.b);
        for (unsigned *p = v.b; p != v.e; p++)
            FUN_005d99a0(s, *p);
        s->B(f2c0);
        FUN_005da580(s, f2d4);
        FUN_005d99a0(s, f2e0);
        s->B(f2e4);
    }
    return ok;
}
#pragma code_seg()
