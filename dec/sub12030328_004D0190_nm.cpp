//@@block 004D0190
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Arr3 { V1 V1 V1 virtual int Type(); virtual unsigned Count(); V64 V16 V16 V1 V1    virtual int* Data(); };
struct Prop3 { virtual char Query(unsigned, Arr3**); };
struct Occ3 { V4 V4 V1 virtual Prop3* GetProp(unsigned); };
struct Bld3 { V4 V4 V4 V1 V1 virtual void GetPos(void*); V16 V16 V4 V4 V4 virtual Bld3* Parent(); };
struct OccRef3 { V4 V1 V1 virtual Occ3* Get(); };
struct Mgr3 { V4 V4 V4 V1 V1 virtual Bld3* Find(OccRef3*); };
extern Mgr3* DAT_00b43d08;
extern "C" char FUN_009afebc(void*, unsigned);
struct SL3 { char p[0x20]; void* Ctor(unsigned, unsigned, int); void Dtor(); };
struct Str3 { void Assign(void*); };
struct Vec3 { int m0; int m4; int m8; };
struct Q3 {
  char p0[0x2c]; OccRef3* m2c; char p30[0x18]; void* m48; char p4c[0x4c]; W_prmw<int> m98;
  void CalcA(Bld3*, Vec3*);
  void CalcB(void*, Vec3*, char);
  void F(Str3* a1, Vec3* a2, unsigned* a3);
};
__forceinline bool Has3(const int* v, unsigned n, int x)
{
    for (unsigned i = 0; i < n; i++)
        if (v[i] == x)
            return true;
    return false;
}
#pragma code_seg(".text$004D0190")
void Q3::F(Str3* a1, Vec3* a2, unsigned* a3)
{
    Occ3* occ = m2c->Get();
    Bld3* b = DAT_00b43d08->Find(m2c);
    if (!b)
    {
        return;
    }
    Prop3* pr = occ->GetProp(0xaa1dd396);
    if (!pr)
    {
        return;
    }
    Arr3* arr;
    if (!pr->Query(0x60fd4d2b, &arr))
    {
        return;
    }
    if (arr->Type() != 0x8006)
    {
        return;
    }
    unsigned n = arr->Count();
    int* vals = arr->Data();
    if (b->Parent())
        b = b->Parent();
    char pos[0x10];
    m98 = 1;
    b->GetPos(pos);
    SL3 s;
    if (Has3(vals, n, 0x1000))
    {
        a1->Assign(s.Ctor(0xea5524eb, 0xbaab7ff, 1));
        s.Dtor();
        *a3 = 0x14416208;
        CalcA(b, a2);
        return;
    }
    else if (Has3(vals, n, 0x1001))
    {
        a1->Assign(s.Ctor(0xea5524eb, 0x4baab823, 1));
        s.Dtor();
        *a3 = 0x14416202;
        CalcB(pos, a2, 0);
        return;
    }
    else if (Has3(vals, n, 0x1002))
    {
        a1->Assign(s.Ctor(0xea5524eb, 0xbaab82d, 1));
        s.Dtor();
        *a3 = 0x14416206;
        CalcB(pos, a2, 0);
        return;
    }
    else if (Has3(vals, n, 0x1004))
    {
        a1->Assign(s.Ctor(0xea5524eb, 0x4baab823, 1));
        s.Dtor();
        *a3 = 0x1441620a;
        CalcB(pos, a2, 0);
        return;
    }
    else if (Has3(vals, n, 0x1005))
    {
        if (Has3(vals, n, 0x1500))
            *a3 = 0x14416207;
        else if (Has3(vals, n, 0x1502))
            *a3 = 0x14416203;
        else if (Has3(vals, n, 0x1503) || Has3(vals, n, 0x1504))
            *a3 = 0x14416201;
        else if (Has3(vals, n, 0x1505) || Has3(vals, n, 0x1506))
            *a3 = 0x14416201;
        else if (Has3(vals, n, 0x1507))
            *a3 = 0x14416201;
        else if (Has3(vals, n, 0x150a))
            *a3 = 0x1441620c;
        else if (Has3(vals, n, 0x150b))
            *a3 = 0x1441620c;
        else if (Has3(vals, n, 0x1006))
            *a3 = 0x14416204;
        else
            *a3 = 0x14416200;
        a1->Assign(s.Ctor(0xea5524eb, 0x4baab823, 1));
        s.Dtor();
        CalcB(pos, a2, 0);
        return;
    }
    else if (Has3(vals, n, 0x1003))
    {
        m98 = 3;
        *a3 = 0x14416209;
        char tog = FUN_009afebc(m48, 0xebb0f666);
        if (Has3(vals, n, 0x1301) || Has3(vals, n, 0x1302) || Has3(vals, n, 0x1303) || Has3(vals, n, 0x1307) || Has3(vals, n, 0x1304))
        {
            a1->Assign(s.Ctor(0xea5524eb, 0xabaab83b, 1));
            s.Dtor();
            CalcB(pos, a2, tog);
            return;
        }
        else if (Has3(vals, n, 0x1300))
        {
            a1->Assign(s.Ctor(0xea5524eb, 0xcbaab854, 1));
            s.Dtor();
            CalcB(pos, a2, tog);
            return;
        }
        else
        {
            CalcB(pos, a2, tog);
            if (a2->m4 != a2->m8)
            {
                a1->Assign(s.Ctor(0xea5524eb, 0x4baab823, 1));
                s.Dtor();
                *a3 = 0x14416209;
            }
        }
    }
    else if (Has3(vals, n, 0x150a) || Has3(vals, n, 0x150b))
    {
        CalcB(pos, a2, 0);
        if (a2->m4 != a2->m8)
        {
            a1->Assign(s.Ctor(0xea5524eb, 0x4baab823, 1));
            s.Dtor();
            *a3 = 0x1441620c;
        }
    }
}
#pragma code_seg()
// submitted: wave15-d; model claude-opus-5-5
// fixes-bug: best draft reads past the array (0x150b search loop reuses i==n without resetting it) and the 0x1006 case falls through into the 0x1505 case, storing 0x14416201 instead of 0x14416204; rewritten as an if/else-if chain over an inline Has(vals,n,x) search
// improves: 004D0190
