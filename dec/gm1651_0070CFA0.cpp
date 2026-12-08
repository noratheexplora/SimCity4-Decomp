//@@block 0070CFA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct Key2_74 { int a, b; __forceinline Key2_74(int x, int y) { a = x; b = y; } };
struct Sub74 { char d[0x40]; void Apply(void*); };
struct Val74 { Sub74 a; Sub74 b; };
struct N2_74 { int col; N2_74* p; N2_74* l; N2_74* r; Key2_74 k; Val74 v; };
struct IMap74 {
    N2_74* head; int x, y;
    N2_74* Find(const Key2_74&);
    Val74& operator[](const Key2_74&);
};
struct N1_74 { int col; N1_74* p; N1_74* l; N1_74* r; long k; IMap74 v; };
struct OIt74 { N1_74* n; OIt74() {} };
struct OMap74 {
    N1_74* head; int x, y;
    OIt74 Find(const long&);
    IMap74& operator[](const long&);
};
struct Src74 { V4 V1 V1 virtual long S6(); };
struct Chk74 { V16 V16 V16 V4 V4 V1 virtual bool S57(); };
struct Mgr74 {
    char pad0[0x1c];
    Chk74* m1c;
    char pad1[0x80 - 0x20];
    Src74* m80;
    int m84;
    int m88;
    char pad2[0xc0 - 0x8c];
    int mC0;
    char pad3[0x13c - 0xc4];
    char m13c[0x40];
    OMap74 m17c;
    void Foo(Sub74*);
    void Update();
};

#pragma code_seg(".text$0070CFA0")
void Mgr74::Update()
{
    if (m1c->S57())
    {
        if (mC0 > 0)
        {
            int k = m80->S6();
            {
                OIt74 it = m17c.Find(k);
                if (it.n != m17c.head)
                {
                    IMap74& in = it.n->v;
                    {
                        N2_74* j = in.Find(Key2_74(m84, m88));
                        if (j != in.head)
                        {
                            Foo(&j->v.a);
                        }
                    }
                }
            }
            Src74* c_83 = m80;
            m17c[c_83->S6()][Key2_74(m84, m88)].a.Apply(m13c);
        }
        else
        {
            int k = m80->S6();
            {
                OIt74 it = m17c.Find(k);
                if (it.n != m17c.head)
                {
                    N1_74* c_9 = it.n;
                    IMap74& in = c_9->v;
                    const Key2_74 a_8 = Key2_74(m84, m88);
                    {
                        N2_74* j = in.Find(a_8);
                        if (j != in.head)
                        {
                            Foo(&j->v.b);
                        }
                    }
                }
            }
            m17c[m80->S6()][Key2_74(m84, m88)].b.Apply(m13c);
        }
    }
}
#pragma code_seg()


