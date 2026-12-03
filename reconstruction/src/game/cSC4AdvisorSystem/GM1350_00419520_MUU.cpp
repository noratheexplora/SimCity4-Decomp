//@@block 00419520
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void *Alloc981_00419520_00419520(unsigned n);
void Free981_00419520_00419520(void *p);
struct __declspec(novtable) IGZStr_1350_00419520_00419520 { virtual void v0_00419520_00419520(); };
struct StdStr_1350_00419520_00419520 {
    char *b, *e, *c;
    StdStr_1350_00419520_00419520() { b = 0; e = 0; c = 0; char *p = (char *)Alloc981_00419520_00419520(8); b = p; e = p; c = p + 8; *p = 0; }
    ~StdStr_1350_00419520_00419520() { if (b) Free981_00419520_00419520(b); }
};
struct RZStr_1350_00419520_00419520 : IGZStr_1350_00419520_00419520, StdStr_1350_00419520_00419520 {
    int rc;
    RZStr_1350_00419520_00419520() { rc = 0; }
    virtual ~RZStr_1350_00419520_00419520() {}
    void Sprintf(const char *fmt, ...);
    const char *ToChar();
};
struct Lua_1350_00419520_00419520 {
    V4 V4 V1 V1 V1
    virtual void Pop(int n);
    V16 V1 V1 V1
    virtual void PushNumber(double v);
    V1
    virtual void PushString(const char *s);
    V1 V1 V1
    virtual void GetGlobal(const char *s);
    V4 V4
    virtual void SetTable(int i);
    V16 V4 V1 V1
    virtual void PushObj(void *o, int t);
};
struct Obj_1350_00419520_00419520 { virtual void v0_00419520_00419520(); virtual int AddRef(); };
struct Adv_1350_00419520_00419520 {
    V16 V4 V1 V1
    virtual int TypeOf_00419520_00419520(int x);
    char p4[0x58 - 4];
    Lua_1350_00419520_00419520 *lua;
    bool SetLocalValue(const char *name, double v, Obj_1350_00419520_00419520 *o);
};
#pragma code_seg(".text$00419520")
bool Adv_1350_00419520_00419520::SetLocalValue(const char *name, double v, Obj_1350_00419520_00419520 *o)
{
    lua->GetGlobal("game");
    lua->PushString(name);
    lua->PushNumber(v);
    lua->SetTable(-3);
    RZStr_1350_00419520_00419520 s;
    s.Sprintf("%s_subject", name);
    Lua_1350_00419520_00419520 * c_10 = lua;
    c_10->PushString(s.ToChar());
    if (o)
    {
        o->AddRef();
        Lua_1350_00419520_00419520 * c_50 = lua;
        c_50->PushObj(o, TypeOf_00419520_00419520(0));
    }
    else
    {
        lua->PushObj(0, 0);
    }
    lua->SetTable(-3);
    lua->Pop(1);
    return true;
}
#pragma code_seg()




