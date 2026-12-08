struct IObj;
struct S;
struct IObj {
    virtual bool QI(unsigned id, IObj **out);
    virtual void v1();
    virtual void Rel();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual S *Get();
};
struct S3 { int a, b, c; S3() : a(0), b(0), c(0) {} };
struct F3 { float x, y, z; F3() {} void Set(float a, float b, float c) { z = c; y = b; x = a; } };
struct S {
    int kind, b; short c; char d; S3 s; char e; int f; F3 v; int pad; int j, k, l, m;
    S() : kind(0), b(0), c(0), d(0), e(0), f(0), j(0), k(0), l(0), m(0) { v.Set(0, 0, 0); }
    S &operator=(const S &o);
    ~S();
};
struct Ref4E { IObj *p; Ref4E() : p(0) {} ~Ref4E() { if (p) p->Rel(); } };
struct Cmp {
    int pad; IObj *cur; char flag;
    unsigned char Set(IObj *p);
};
#pragma code_seg(".text$004E4260")
unsigned char Cmp::Set(IObj *p)
{
    if (p == cur)
        return flag;
    Ref4E q;
    if (!p->QI(0x87dda3a9, &q.p))
    {
        cur = p;
        flag = 0;
        return false;
    }
    S s;
    s = *q.p->Get();
    if (s.kind == 2)
    {
        cur = p;
        flag = 1;
        return true;
    }
    cur = p;
    flag = 0;
    return false;
}
#pragma code_seg()
// submitted: wave16-a; model claude-opus-5-5
// improves: 004E4260
