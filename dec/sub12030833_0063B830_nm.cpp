//@@block 0063B830
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct RzStr { int vt; char body[0x10]; RzStr(const char*); ~RzStr(); };
struct Entry { char p0[0x1c]; unsigned m1c; int m20; char p24[0xf0]; };
extern Entry g_b452c8[];
struct Sub1c { char p[0x34]; void FUN_00647e40(); void FUN_00647b40(); void FUN_00647e20(); };
struct Sub84 { char p[0x14]; void FUN_008eba60(); };
struct Sub98 { char p[0x34]; void FUN_00626130(); };
struct VecCC { int b, e, c; int FUN_0062be80(int, int); };
struct Node { Node* next; Node* prev; struct Occ* val; };
struct Occ { V16 V16 V16 virtual int vC0(); };
struct LotList { Node* head; int pad; void FUN_004f5a00(void*); void FUN_0050a2a0(); void FUN_005650a0(); };
struct Crew { void FUN_00606b50(void*, void*, void*); };
struct AutoRel { virtual void a(); virtual void b(); virtual void Release(); };
struct AutoRef { AutoRel* p; void FUN_004f20c0(int); };
struct OccSet { char p[0xc]; void FUN_00467b80(void*, void*); };
struct IntVec { int b, e, c; };
int __cdecl FUN_006240d0(int, int, int, void*, int);
int __cdecl FUN_0062c510(int, int, int, void*, int);
void __cdecl FUN_0062c590(int, int, void*);
int __stdcall FUN_007257c0(int, int, int, void*, int);
void __cdecl FUN_00605b30(void*, int);
void __cdecl FUN_0090cf63(int);
struct Tool {
    V16 V16 V16 V4 V1
    virtual char vD4(int, int);
    V1
    virtual void vDC(void*, void*, int);
    virtual char vE0(int);
    virtual void vE4(void*);
    V1
    virtual int vEC(int);
    virtual void vF0();
    V4 V1
    virtual void v108(int*);
    V1
    virtual void v110(int*, int, int);
    virtual void v114(int*);
    virtual void v118();
    virtual void v11C(int);
    char PlaceNetwork(char a1, Crew* crew, int a3, int a4, int type);
    void FUN_00639490(int*);
    void FUN_00632830(int*, int);
    void FUN_00632ad0(int, int);
    void FUN_00639040();
    void FUN_00638160(int);
    void FUN_006383a0(int);
    void FUN_00648f10(const RzStr&);
    void FUN_006384e0();
    int FUN_0063b340(int, int);
    void FUN_006355c0();
    void FUN_0063a640(int);
    void FUN_00626eb0();
    int FUN_00635cb0(int, int);
    char FUN_00637a80(int);
    char FUN_00628bd0(int, int);
    void FUN_0063b7f0(int);
    void FUN_00624610();
    void FUN_00629cf0();
    void FUN_00629eb0(void*);
    void FUN_00626000();
    void FUN_0062f610(void*);
    void FUN_006287d0(int);
    void FUN_0062c4b0(void*);
    void FUN_00624bf0(int);
    char p04[0x18];
    Sub1c m1c;
    W_prmw<char> m50; char p51; char m52; char p53;
    int m54[3];
    int m60[4];
    int m70, m74, m78;
    char p7c[8];
    Sub84 m84;
    Sub98 m98;
    VecCC mcc;
    int md8, mdc, me0;
    int me4, me8, mec;
    char pf0[0x10];
    int m100, m104, m108;
    int m10c, m110, m114;
    int m118, m11c;
    char p120[0xec];
    int m20c;
    char p210[0x18];
    OccSet m228;
    char m234;
    char p235[0x11f];
    char m354;
};
#pragma code_seg(".text$0063B830")
char Tool::PlaceNetwork(char a1, Crew* crew, int a3, int a4, int type)
{
    int t = type;
    Entry* entry = &g_b452c8[t];
    char retried = 0;
    int n;
    LotList list;
    if (m70 == 0)
    {
        return 1;
    }
    m50 = a1;
    m104 = FUN_006240d0(m104, m104, m100, &n, 0);
    m110 = FUN_006240d0(m110, m110, m10c, &n, 0);
    if (vD4(a3, a4))
    {
        return 1;
    }
    if (1)
    {
        do
        {
            m1c.FUN_00647e40();
            {
                int e = FUN_0062c510(mdc, mdc, md8, &n, 0);
                FUN_0062c590(e, mdc, &n);
                mdc = e;
            }
            {
                (&mcc)->FUN_0062be80((&mcc)->b, (&mcc)->e);
            }
            me8 = FUN_007257c0(me8, me8, me4, &n, 0);
            n = m78 = m70;
            int* a_123 = &n;
            v108(a_123);
            if (n < m78)
            {
                m20c = 0xf0000001;
                m78 = 0;
            }
            FUN_00639490(&n);
            if (n < m78)
            {
                m20c = 0xf0000004;
                m78 = 0;
            }
            v110(&n, t, 0);
            if (n < m78)
            {
                m20c = 0xf0000002;
                m78 = 0;
            }
            n = vEC(m78);
            if (n < m78)
            {
                m20c = 0xf0000002;
                m78 = 0;
            }
            FUN_00632830(&n, t);
            if (n < m78)
            {
                m20c = 0xf0000003;
                m78 = 0;
            }
            v114(&n);
            if (n < m78)
            {
                m20c = 0xf0000001;
                m78 = 0;
            }
            if (m354)
            {
                FUN_00632ad0(m78, t);
            }
            while (m78 > 0)
            {
                m84.FUN_008eba60();
                m98.FUN_00626130();
                m1c.FUN_00647b40();
                FUN_00639040();
                v11C(t);
                FUN_00638160(t);
                if (entry->m1c > 1)
                {
                    FUN_006383a0(t);
                }
                if (m50)
                {
                    FUN_00648f10(RzStr("ET: Initial"));
                }
                FUN_006384e0();
                n = FUN_0063b340(m78, t);
                if (n < m78)
                {
                    m20c = 0xf0000005;
                }
                else
                {
                    FUN_006355c0();
                    if (t == 10)
                    {
                        FUN_0063a640(t);
                    }
                    FUN_00626eb0();
                    n = FUN_00635cb0(t, 0);
                    if (n < m78)
                    {
                        m20c = 0xf0000007;
                    }
                    else
                    {
                        if (m50)
                        {
                            FUN_00648f10(RzStr("ET: Post-solve"));
                        }
                        int i = md8 != mdc;
                        int err;
                        do
                        {
                            if (!FUN_00637a80(i))
                            {
                                err = 0xf0000006;
                            }
                            else
                            {
                                if (vE0(t))
                                {
                                    goto solved;
                                }
                                err = 0xf0000008;
                            }
                            i++;
                        }
                        while (i < 4);
                        m20c = err;
                    }
                }
                m78 = 0;
                m1c.FUN_00647e20();
                if (!m52)
                {
                    return 0;
                }
            }
            solved:
            if ((char)a4 && m78 == m70)
            {
                if (!retried)
                {
                    if ((unsigned)((m11c - m118) >> 3) >= 2 && FUN_00628bd0(a3, t))
                    {
                        retried = 1;
                        FUN_0063b7f0(0);
                        continue;
                    }
                }
                else
                {
                    if (m50)
                    {
                        FUN_00624610();
                    }
                }
            }
            break;
        }
        while (1);
    }
    list.FUN_004f5a00(&n);
    list.FUN_0050a2a0();
    if (m78 > 0)
    {
        if (m50)
        {
            IntVec v;
            v.b = 0;
            v.e = 0;
            v.c = 0;
            v118();
            vF0();
            vE4(&v);
            FUN_00629cf0();
            FUN_00629eb0(&v);
            if (v.b)
            {
                FUN_0090cf63(v.b);
            }
        }
        else
        {
            FUN_00626000();
        }
        if (m234)
        {
            LotList c_25;
            c_25 = list;
            LotList c_25_s1;
            vDC(&m98, &c_25_s1, 0);
            FUN_0062f610(&list);
            FUN_006287d0(t);
            FUN_0062c4b0(&list);
        }
    }
    if (m50)
    {
        if (crew)
        {
            if ((m74 == m78 || m74 == 0 || (entry->m1c == 1 && entry->m20 == 1)))
            {
                crew->FUN_00606b50(&list, m54, m60);
            }
        }
        FUN_00605b30(&list, 1);
    }
    else
    {
        Node* head = list.head;
        Node* it = head->next;
        if (it != head)
        {
            OccSet* set = &m228;
            do
            {
                AutoRef r;
                int ret[2];
                r.FUN_004f20c0(it->val->vC0());
                set->FUN_00467b80(ret, &r);
                if (r.p)
                {
                    r.p->Release();
                }
                it = it->next;
            }
            while (it != head);
        }
        if (m234)
        {
            FUN_00624bf0(m78);
        }
    }
    if (m50)
    {
        FUN_00648f10(RzStr("ET: Final"));
    }
    list.FUN_005650a0();
    return 1;
}
#pragma code_seg()
// submitted: wave17-a; model claude-opus-5-5
// fixes-bug: best draft sets m78 = 0 before 'if (n < m78)' after FUN_0063b340 (compares n < 0); original zeroes m78 at the end of every failed iteration just before m1c.FUN_00647e20()
// improves: 0063B830
