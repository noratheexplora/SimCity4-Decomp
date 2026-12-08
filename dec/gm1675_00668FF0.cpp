//@@block 00668FF0
struct Obj_8FF0 {
    virtual void a0(); virtual void AddRef(); virtual void Release(); virtual int Key();
    virtual void a4(); virtual bool B5(); virtual bool B6(); virtual void a7();
    virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void a12(); virtual void a13(); virtual void a14(); virtual void Set(int v);
};
struct List_8FF0 : Obj_8FF0 { int x4, x8; List_8FF0(); };
struct Ent_8FF0 { int k; int v; };
struct Map_8FF0 { Ent_8FF0 *Get(const int &key); };
struct Pri_8FF0 { char p[0x1c]; };
struct Sec_8FF0 {
    virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3();
    virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7();
    virtual bool Check(Obj_8FF0 *p);
    char pad[0x24 - 4];
    Map_8FF0 m24;
    bool F(Obj_8FF0 *p, List_8FF0 **out);
};
struct Outer_8FF0 {
    virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3();
    virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7();
    virtual void c8(); virtual void c9(); virtual void c10(); virtual void c11();
    virtual void c12(); virtual void c13(); virtual bool Add(Obj_8FF0 *p, List_8FF0 *l);
    char p[0x1c - 4];
};
struct Full_8FF0 : Outer_8FF0, Sec_8FF0 { };
#pragma code_seg(".text$00668FF0")
bool Sec_8FF0::F(Obj_8FF0 *p, List_8FF0 **out)
{
    if (!out || !p)
    {
        return false;
    }
    if (p->B5())
    {
        if (!Check(p))
        {
            return false;
        }
        if (p->B6())
        {
            *out = new List_8FF0;
            (*out)->AddRef();

            (*out)->Set(m24.Get(p->Key())->v);
            return true;
        }
        *out = new List_8FF0;
        (*out)->AddRef();
        if (((Outer_8FF0 *)((char *)this - sizeof(Outer_8FF0)))->Add(p, *out))
        {
            return true;
        }
        (*out)->Release();
        return false;
    }
    *out = new List_8FF0;
    (*out)->AddRef();
    if (((Outer_8FF0 *)((char *)this - sizeof(Outer_8FF0)))->Add(p, *out))
    {
        return true;
    }
    (*out)->Release();
    return false;
}
#pragma code_seg()



