//@@block 0069ACB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Str753 {
    V4 V1 virtual void GetU8(unsigned char* v); V1 virtual void GetU16(unsigned short* v);
    virtual void GetF(void* v); virtual void GetU(unsigned* v); V1 V1 V1 V1 V1 V1 V1 V1 virtual char Err();
};
struct Ref753 { V1 V1 virtual void Release(); };
struct Node753 { Node753* next; Node753* prev; void* val; };
struct Alloc753 { V1 V1 V1 virtual Node753* Alloc(int n); };
struct Loc753 { V4 V1 virtual void Get(int a, int b, Alloc753** out); };
struct Auto753 { void Done(); };
struct Key753 { unsigned a; unsigned b; unsigned c; unsigned d; };
struct __declspec(align(8)) Pair753 { Key753 k; int v; };
struct KK753 { unsigned a; unsigned b; int _pad_prm[5]; };
struct KO753 { char o[0xc]; };
struct Prof753 { void Add(KO753* o, KK753* k); };
struct Mgr753 { Prof753* Find(unsigned* k); };
struct M1753 { int* At(unsigned* k); };
struct M2753 { unsigned char* At(unsigned* k); };
struct HN753 { char p[0x14]; int v; };
struct H753 { HN753* Find(Key753* k); char* Ins(Pair753* p); };
struct Sim753 {
    unsigned p0; char ok; char p5[0x37]; char a3c[4]; Node753* lst; M2753 m2; char p45[0xb]; M1753 m1; char p51[0x13]; char a64[0x2c]; H753 h; char p91[0x40]; char d1; char d2; char d3;
    char Read(Str753* s);
};
extern Alloc753* g_b207e4;
extern Mgr753 g_b485e0;
char __cdecl Rd753(Str753* s, unsigned id, void* out, int f);
int __cdecl GrS753(Str753* s, char* v);
Loc753* __cdecl Loc0753();
#pragma code_seg(".text$0069ACB0")
char Sim753::Read(Str753* s)
{
    unsigned m;
    unsigned char b;
    char r = 0;
    Alloc753 *al;
    int val;
    if (!s->Err())
    {
        unsigned short ver;
        {
            unsigned n;
            unsigned i;
            unsigned k;
            s->GetU16(&ver);
            if (ver != 4)
            {
                return 0;
            }
            ok = 1;
            Rd753(s, 0xc9bd939a, a3c, 0);
            Rd753(s, 0x797a4e8, a64, 0);
            s->GetU(&n);
            {
                void* p;
                for (i = 0; i < n; i++)
                {
                    p = 0;
                    s->GetU(&k);
                    Rd753(s, 0xe7cdd662, &p, 0);
                    *(&m1)->At(&k) = (int)p;
                }
            }
            s->GetU(&n);
            for (i = 0; i < n; i++)
            {
                void* q = 0;
                Node753* head = lst;
                Rd753(s, 0x26bb767e, &q, 0);
                if (g_b207e4 == 0)
                {
                    {
                        Loc753* l = Loc0753();
                        if (l != 0)
                        {
                            l->Get(0x3ae4bea3, 0x3ae4beab, &al);
                        }
                    }
                    g_b207e4 = al;
                    al = 0;
                    ((Auto753*)&al)->Done();
                }
                Node753* nd = g_b207e4->Alloc(0xc);
                if (&nd->val != 0)
                {
                    nd->val = q;
                }
                nd->next = head;
                Node753* c_353 = head->prev;
                nd->prev = c_353;
                c_353->next = nd;
                head->prev = nd;
            }
            unsigned* a_721 = &n;
            s->GetU(a_721);
            {
                for (i = 0; i < n; i++)
                {
                    unsigned kk;
                    s->GetU((&kk));
                    k = kk;
                    s->GetU8(&b);
                    *(&m2)->At(&k) = b;
                }
            }
            s->GetU(&n);
            unsigned k_s1;
            for (i = 0; i < n; ++i)
            {
                s->GetU(&k_s1);
                Prof753* pr = g_b485e0.Find(&k_s1);
                s->GetU(&m);
                for (unsigned j = 0; j < m; j++)
                {
                    unsigned a, b;
                    KO753 out;
                    s->GetF(&a);
                    s->GetF(&b);
                    {
                        KK753 kk;
                        kk.a = a;
                        kk.b = b;
                        pr->Add(&out, &kk);
                    }
                }
            }
            s->GetU(&n);
            unsigned i_s1;
            {
                for (i_s1 = 0; i_s1 < n; i_s1++)
                {
                    Ref753* q = 0;
                    Key753 key;
                    int* pv;
                    Ref753 *q_s1;
                    Rd753(s, 0xe7cdd662, &q_s1, 0);
                    key.a = (unsigned)q_s1;
                    s->GetF(&key.c);
                    s->GetF(&key.b);
                    s->GetU8((unsigned char*)&key.d);
                    s->GetU((unsigned*)&val);
                    HN753* hn = (&h)->Find(&key);
                    if (hn == 0)
                    {
                        Pair753 pair;
                        pair.k.b = key.b;
                        pair.k.a = key.a;
                        pair.k.d = key.d;
                        pair.k.c = key.c;
                        pv = (int*)((&h)->Ins(&pair) + 0x10);
                        pair.v = 0;
                    }
                    else
                    {
                        pv = &hn->v;
                    }
                    *pv = val;
                    if (q_s1 != 0)
                    {
                        q_s1->Release();
                    }
                }
            }
        }
        GrS753(s, &d1);
        GrS753(s, &d2);
        GrS753(s, &d3);
        r = !s->Err();
    }
    return r;
}
#pragma code_seg()
