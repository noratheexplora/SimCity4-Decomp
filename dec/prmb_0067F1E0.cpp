//@@block 0067F1E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
typedef unsigned int uint;
void __cdecl Free90(void*);
extern char gStrVt;
struct Rz {
    void* vt; char* b; char* e; char* c; int x;
    Rz* ctor(const char*);
    void dtor();
};
struct Res { V1 virtual void AddRef(); virtual void Release(); };
struct Key { int a, b, c; char equals(Key*); };
struct Stream {
    V4
    virtual char Read(void*, int);
    virtual char ReadU8(char*);
    V4 V1 V1 V1
    virtual char ReadU32(uint*);
    V4 V4 V1 V1 V1
    virtual char ReadKey(Key*);
    virtual char ReadRes(Res**);
};
struct Prop {
    V1 virtual void AddRef(); virtual void Release();
    V1
    virtual void SetId(uint);
    V1 V1
    virtual void SetValue(Res*);
    virtual void SetKey(Key*);
    Prop* ctor0();
    Prop* ctor1(int);
};
void* __cdecl NewResProp(uint);
void* __cdecl NewProp(uint);
bool __stdcall New5e(void *, void *, void *);
struct Variant { Variant* ctor(); };
struct Holder { void* p; void set(void*); };
struct Mgr { V1 V1 V1 virtual char Get(Key*, uint, Res**, int, int); };
struct Sub {
    V4 V4 V4 V1 V1 V1
    virtual void Add(void*, int);
    V1
    V1 virtual void Clear(int);
};
struct Iter { void* p; int q; };
struct Node { Node* next; uint key; };
struct Table { int h; Node** b; Node** e; Iter* find(Iter*, uint*); };
struct Base {
    V4 V4 V1 V1
    virtual void SetRes(Res*, int);
    V1 V1
    virtual void Finish();
    V1
    virtual void Done(int);
};
struct BaseMem {
    void* vt; char pad[0x18];
    Sub sub;
    char pad2[4];
};
struct Reserver { bool reserve(uint); };
struct Reader { void* buf; int f[4]; Reader* ctor(Stream*); };
struct IProp { V4 V1 virtual uint GetType(); };
extern Mgr* gRes;
char __fastcall ReadParent(Reader*, Rz*, Key*);
char __stdcall ReadCount(Reader*, Rz*, uint*);
char __cdecl ReadProp(Reader*, uint*, void*);
__forceinline bool eq4(const int& a, unsigned char b) { return a == b; }
struct Self {
    void* vt; char pad[0x10];
    Table tbl;
    char Load(IProp* prop, Stream* st);
};
template <class T> inline void Rel_prm(T *&p) { if (p) { T *t = p; p = 0; t->Release(); } }
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0067F1E0")
char Self::Load(IProp* prop, Stream* st)
{
    char result_prm;
    char *sb;
    Sub *su;
    Prop *pr;
    {
        void *mp;
        result_prm = 0;
        if (prop->GetType() == 0x6534284a)
        {
            {
                char type;
                Res* res;
                Res* sub;
                {
                    uint count;
                    char ok;
                    Key key;
                    char sig1[8], sig2[8], nl[2], buf[10];
                    char* base = (char*)prop - 4;
                    sig1[4] = 0x31;
                    sig2[4] = 0x31;
                    sig1[5] = 0x23;
                    sig1[6] = 0x23;
                    sig1[7] = 0x23;
                    sig2[5] = 0x23;
                    sig2[6] = 0x23;
                    sig2[7] = 0x23;
                    sig1[0] = 0x45;
                    sig1[1] = 0x51;
                    sig1[2] = 0x5a;
                    sig1[3] = 0x42;
                    sig2[0] = 0x45;
                    sig2[1] = 0x51;
                    sig2[2] = 0x5a;
                    sig2[3] = 0x54;
                    nl[0] = 0xd;
                    nl[1] = 0xa;
                    buf[0] = 0;
                    buf[1] = 0;
                    buf[2] = 0;
                    buf[3] = 0;
                    buf[4] = 0;
                    buf[5] = 0;
                    buf[6] = 0;
                    buf[7] = 0;
                    buf[8] = 0;
                    buf[9] = 0;
                    *W_addr(key.a) = 0;
                    key.b = 0;
                    key.c = 0;
                    Stream* c_231 = *(Stream* volatile*)&st;
                    c_231->Read(buf, 8);
                    {
                        Mgr* mgr = gRes;
                        if (eq4(*(int*)sig1, *(int*)buf))
                        {
                            uint t;
                            ok = c_231->ReadKey(&key);
                            res = 0;
                            if (key.a != 0)
                            {
                                ok = mgr->Get(&key, 0x452160fb, &res, 0, 0);
                            }
                            if (key.b != 0 || key.c != 0)
                            {
                                ok = mgr->Get(&key, 0x452160fb, &res, 0, 0);
                            }
                            ((Base*)base)->SetRes(res, 0);
                            if (res)
                            {
                                res->Release();
                                res = 0;
                            }
                            ((Sub*)(base + 0x1c))->Clear(0);
                            if (ok)
                            {
                                ok = c_231->ReadU32(&count);
                                if (!ok)
                                {
                                }
                                else
                                {
                                    ((Reserver*)(base + 0x24))->reserve(count);
                                    do
                                    {
                                        if (count == 0)
                                        {
                                            goto tail;
                                        }
                                        uint c_20 = t;
                                        uint* a_12 = &t;
                                        ok = c_231->ReadU32(a_12);
                                        if (ok)
                                        {
                                            ok = c_231->ReadU8(&type);
                                        }
                                        if (type == 1)
                                        {
                                            if (ok)
                                            {
                                                ok = c_231->ReadKey(&key);
                                                if (ok)
                                                {
                                                    Node* n = tbl.b[t % (uint)(tbl.e - tbl.b)];
                                                    for (; n; n = n->next)
                                                    {
                                                        if (t == n->key)
                                                        {
                                                            break;
                                                        }
                                                    }
                                                    if (!n)
                                                    {
                                                        Prop* p = 0;
                                                        sub = 0;
                                                        st = (Stream*)(NewResProp(0x38));
                                                        if (st)
                                                        {
                                                            Prop* q = ((Prop*)st)->ctor0();
                                                            if (q)
                                                            {
                                                                q->AddRef();
                                                                p = q;
                                                            }
                                                        }
                                                        p->SetId(t);
                                                        p->SetKey(&key);
                                                        Rel_prm(sub);
                                                        Res** a_13 = &sub;
                                                        ok = mgr->Get(&key, 0x456b8f1d, a_13, 0, 0);
                                                        if (ok)
                                                        {
                                                            p->SetValue(sub);
                                                            ((Sub*)(base + 0x1c))->Add((char*)p + 4, 0);
                                                        }
                                                        if (sub)
                                                        {
                                                            sub->Release();
                                                        }
                                                        p->Release();
                                                    }
                                                }
                                            }
                                            --count;
                                        }
                                        else
                                        {
                                            if (type == 0)
                                            {
                                                sub = 0;
                                                if (ok)
                                                {
                                                    ok = c_231->ReadRes(&sub);
                                                    if (ok)
                                                    {
                                                        Iter it;
                                                        if (((Table*)&tbl)->find(&it, &t)->p == 0)
                                                        {
                                                            {
                                                                Prop* q;
                                                                void* st = NewProp(0x1c);
                                                                if (!st)
                                                                {
                                                                    goto nullq;
                                                                }
                                                                setq:
                                                                q = ((Prop*)st)->ctor1(0);
                                                                if (q)
                                                                {
                                                                    q->AddRef();
                                                                }
                                                                q->SetId(t);
                                                                q->SetValue(sub);
                                                                ((Sub*)(base + 0x1c))->Add(q, 0);
                                                                q->Release();
                                                                goto rel;
                                                                nullq:
                                                                q = 0;
                                                            }
                                                            goto setq;
                                                        }
                                                    }
                                                    rel:
                                                    if (sub)
                                                    {
                                                        sub->Release();
                                                    }
                                                }
                                            }
                                            else
                                            {
                                                ok = 0;
                                            }
                                            --count;
                                        }
                                    }
                                    while (ok);
                                }
                                return ok;
                            }
                            else
                            {
                                return ok;
                            }
                        }
                        if (eq4(*(int*)sig2, *(int*)buf))
                        {
                            c_231->Read(buf, 2);
                            {
                                Reader r;
                                r.ctor(c_231);
                                {
                                    {
                                        Rz s;
                                        Key* a_298 = &key;
                                        ok = ReadParent(&r, s.ctor("ParentCohort"), a_298);
                                        sb = s.b;
                                        s.vt = &gStrVt;
                                    }
                                    if (sb)
                                    {
                                        prop = (IProp*)(sb);
                                        Free90(prop);
                                    }
                                }
                                if (!(!ok))
                                {
                                    {
                                        Key zero;
                                        res = 0;
                                        zero.a = 0;
                                        zero.b = 0;
                                        zero.c = 0;
                                        if (!key.equals(&zero))
                                        {
                                            ok = mgr->Get(&key, 0x452160fb, &res, 0, 0);
                                            if (res)
                                            {
                                                ((Base*)base)->SetRes(res, 0);
                                                res->Release();
                                                Res* c_7 = res;
                                                res = 0;
                                            }
                                        }
                                    }
                                    if (ok)
                                    {
                                        su = (Sub*)(base + 0x1c);
                                        su->Clear(0);
                                        if (ok)
                                        {
                                            {
                                                Holder sp;
                                                void* m = ((void *)(New5e((void *)(0x14), (void *)(0), (void *)(0))));
                                                sp.set(m ? ((Variant*)m)->ctor() : 0);
                                                {
                                                    Res* spv;
                                                    for (uint i = 0; i < count; ++i)
                                                    {
                                                        spv = (Res*)sp.p;
                                                        uint id = 0;
                                                        ok = ReadProp(&r, &id, spv);
                                                        if (!ok)
                                                        {
                                                            goto rels;
                                                        }
                                                        Iter it;
                                                        if (tbl.find(&it, &id)->p != 0)
                                                        {
                                                            goto rels;
                                                        }
                                                        mp = NewProp(0x1c);
                                                        {
                                                            Holder h;
                                                            h.set(mp ? ((Prop*)mp)->ctor1(0) : 0);
                                                            pr = (Prop*)h.p;
                                                        }
                                                        pr->SetId(id);
                                                        pr->SetValue((Res*)sp.p);
                                                        Sub * c_89 = *(Sub * volatile*)&su;
                                                        c_89->Add(pr, 0);
                                                        pr->Release();
                                                    }
                                                    spv = (Res*)sp.p;
                                                    rels:
                                                    if (spv)
                                                    {
                                                        spv->Release();
                                                    }
                                                }
                                            }
                                            ((Reserver*)(base + 0x24))->reserve(count);
                                        }
                                        {
                                            Rz s2;
                                            Rz* a_4 = s2.ctor("PropCount");
                                            ok = ReadCount(&r, a_4, &count);
                                            s2.dtor();
                                        }
                                    }
                                }
                                if (r.buf)
                                {
                                    Free90(r.buf);
                                }
                            }
                            tail:
                            if (!ok)
                            {
                            }
                            else
                            {
                                ((Base*)base)->Done(0);
                                ((Base*)base)->Finish();
                            }
                            return ok;
                        }
                    }
                }
            }
        }
    }
    return result_prm;
}
#pragma code_seg()
