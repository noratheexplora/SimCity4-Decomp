struct G167Sub_57B980 { virtual void s0(); virtual void s1(); virtual void Release(); virtual void S3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void S7(int a, int b, int c, int d, int e); };
struct G167IO_57B980 { virtual void v0(); virtual void AddRef(); };
struct G167Obj_57B980 { char pad[0x100]; G167Obj_57B980 *Ctor_0057AD90(); };
struct G167Lst_57B980 { G167Lst_57B980 *next; };
struct G167Pri_57B980 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual G167Sub_57B980 *Get(); };
struct G167X_57B980 {
    bool F(int a, int b, int c, int d, int e);
};
#pragma code_seg(".text$0057B980")
bool G167X_57B980::F(int a, int b, int c, int d, int e)
{
    G167Lst_57B980 *l = *(G167Lst_57B980 **)((char *)this - 0x10);
    G167Sub_57B980 *r;
    if (!(l->next != l))
    {
        G167Obj_57B980 *o = new G167Obj_57B980;
        o = o ? o->Ctor_0057AD90() : 0;
        ((G167IO_57B980 *)o)->AddRef();
        G167Sub_57B980 *t = (G167Sub_57B980 *)((char *)o + 8);
        t->S3();
        r = t;
    }
    else
    {
        r = ((G167Pri_57B980 *)this)->Get();
    }
    bool r_18;
    if (r)
    {
        G167Sub_57B980 * c_6 = r;
        c_6->S7(a, b, c, d, e);
        c_6->Release();
        r_18 = true;
    }
    else
    {
        r_18 = false;
    }
    return r_18;
}
#pragma code_seg()
