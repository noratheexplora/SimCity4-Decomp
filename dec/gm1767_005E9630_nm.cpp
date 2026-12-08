// NM 005E9630: orig 166 B, ours 161; 5 sbs lines (was 10): separate ifs give the xor-al false epilogue + mov al,bl end; r=Q14() path adds mov bl,al instead of its own epilogue
struct G220_R_005E9630 { virtual void d0(); virtual void d1(); virtual void Release(); };
struct G220_O_005E9630 { virtual bool Qi(unsigned id, G220_R_005E9630 **o); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();  virtual unsigned Q18(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17(); virtual void b18(); virtual void b19(); virtual void b20(); virtual void b21();  virtual bool Q58(unsigned id); };
struct G220_T_005E9630 { virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4();  virtual bool Q14(unsigned v); bool F(G220_O_005E9630 *o); };
#pragma code_seg(".text$005E9630")
bool G220_T_005E9630::F(G220_O_005E9630 *o)
{
    bool r = true;
    G220_R_005E9630 *p1, *p2;
    if (o->Qi(0x4a10afc2, &p1)) { r = false; p1->Release(); }
    if (o->Qi(0x8a139184, &p2)) { r = false; p2->Release(); }
    if (o->Q58(0x4217))
        return false;
    if (o->Q58(0x4208))
        return false;
    if (o->Q58(0x421d))
        return false;
    if (r)
        r = Q14(o->Q18());
    return r;
}
#pragma code_seg()
