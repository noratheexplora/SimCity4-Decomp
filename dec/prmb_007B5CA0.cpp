// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinRegionView_VT {        // vtable 00ab9644, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int RenderTile(int, int, int);   // +0xc
};
// ---- end generated types ----
struct G174_Rc_007B5CA0 { int l, t, r, b; };
struct G174_Sz_007B5CA0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
  virtual int* Rect(); };
struct G174_City_007B5CA0 { char pad[0x1c]; G174_Sz_007B5CA0* sz; };
struct G174_Cv_007B5CA0 { void Inval(G174_Rc_007B5CA0* r); };
struct G174_Rd_007B5CA0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
  virtual void Flush(); };
extern G174_Rd_007B5CA0* DAT_00b43dd0;
struct G174_V_007B5CA0 {
    char pad[0xe8];
    int o1, o2;
    char pad2[0x10c - 0xf0];
    G174_Cv_007B5CA0* cv;
    void Pos(G174_City_007B5CA0* c, int* a, int* b);
    void Sign(G174_City_007B5CA0* c);
    void F(G174_City_007B5CA0* c);
};
//@@block 007B5CA0
#pragma code_seg(".text$007B5CA0")
void G174_V_007B5CA0::F(G174_City_007B5CA0* c)
{
    G174_Rc_007B5CA0 *c_23;
    int x0, y0;
    Pos(c, &x0, &y0);
    int x = x0 + o1;
    int y = y0 + o2;
    {
        G174_Rc_007B5CA0 r = *(G174_Rc_007B5CA0 *)c->sz->Rect();
        int dx = x - r.l;
        G174_Rc_007B5CA0* c_597 = *(G174_Rc_007B5CA0* volatile*)&r;
        c_23 = *(G174_Rc_007B5CA0* volatile*)&r;
        y = y - r.t;
        r.l += dx;
        r.r += dx;
        r.b += y;
        cv->Inval(&r);
        DAT_00b43dd0->Flush();
        r.t += y;
    }
    Sign(c);
}
#pragma code_seg()
