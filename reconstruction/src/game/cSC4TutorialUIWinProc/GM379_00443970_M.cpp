extern char PTR_FUN_00a80810[];
void __cdecl FUN_0090cf63(void *);
struct Str3_00443970 { void *vt; void *p; int x[3]; void Ctor_0040ae00(unsigned id); };
struct Y3_00443970 {
    virtual void v0(); virtual void AddRef(); virtual void Release();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual unsigned V9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void V15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int V20();
};
struct T3_00443970 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8();
    virtual Y3_00443970 *GetY();
    void H_00443930(Str3_00443970 *s);
    bool F(int a);
};
#pragma code_seg(".text$00443970")
bool T3_00443970::F(int a)
{
    Y3_00443970 *y = GetY();
    if (y) {
        y->AddRef();
        if (a == 1 && y->V20() == 1) {
            y->V15();
            Str3_00443970 s;
            s.Ctor_0040ae00(y->V9());
            H_00443930(&s);
            s.vt = PTR_FUN_00a80810;
            if (s.p) FUN_0090cf63(s.p);
        }
        y->Release();
    }
    return true;
}
#pragma code_seg()

