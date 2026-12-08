//@@block 0067F7D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" int __cdecl memcmp(const void*, const void*, unsigned);
#pragma intrinsic(memcmp)
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct Key650 { Z_prmz<unsigned> a; Z_prmz<unsigned> b; Z_prmz<unsigned> c; char eq(Key650*); };
struct Res650 { V1 V1 virtual void Release(); };
struct Prop650 {
  V1 virtual void AddRef(); virtual void Release(); V1
  virtual void v10(unsigned); V1 V1 virtual void v1c(Res650*); virtual void v20(Key650*);
  Prop650* ctor();
  Prop650* ctor1(int);
};
struct Stream650 {
  V4 virtual char v10(void*, int); virtual char v14(void*); V1  V4 V1 V1   
  virtual char v34(void*); V4 V1 V1 V1 V4 V1 V4 V1 V1 V1 V1 V1 V1 V1 V1 V1 V4 V1 V1 virtual char v64(void*); virtual char v68(void*);
};
struct Mgr650 { V1 V1 V1 virtual char vc(Key650*, unsigned, void*, int, int); };
struct Self2650 { V4 V4 V4 V1 V1 V1 virtual void v3c(void*, int); };
struct Vec650 { void* b; void* e; int erase(void*, void*); void reserve(unsigned); };
struct Self650 {
  V4 V1 V1 V1 virtual void v1c(Res650*, int); V4 V1 virtual void v34(); V1 virtual void v3c(int);
  char pd[0x18]; Self2650 s2; char pd2[6]; Vec650 vec;
};
struct Arg1650 { V4 V1 virtual unsigned v14(); };
struct Node650 { Node650* next; unsigned key; };
struct Reader650 { void* p; char pd[0x10]; bool ctor(Stream650*); };
struct RZS650 { void* vt; void* p; char pd[0xc]; RZS650* ctor(const char*); void dtor(); };
struct RefA650 { void* assign(void*); };
struct It650 { void* n; void* t; };
struct Map650 { void* h; Node650** b; Node650** e; void** find(It650*, unsigned*); };
struct Var650 { Prop650* ctor(); };
void* __cdecl FUN_005fd8f0(unsigned);
void* __cdecl FUN_005fd840(unsigned);
void* __cdecl FUN_005e55e0(unsigned);
void __cdecl FUN_0090cf63(void*);
char __cdecl FUN_0067e140(Reader650*, RZS650*);
char __fastcall FUN_0067e250(Reader650*, RZS650*, unsigned*);
char __cdecl FUN_0067f0d0(Reader650*, unsigned*, Prop650*);
extern Mgr650* g_b43ca8;
struct Reg650 {
  char pd[0x14]; Map650 map;
  unsigned char Read(Arg1650* a1, Stream650* s);
  __forceinline Node650* find(unsigned id) {
    Node650* p = map.b[id % (unsigned)(map.e - map.b)];
    for (; p; p = p->next) if (p->key == id) break;
    return p;
  }
};
#pragma code_seg(".text$0067F7D0")
unsigned char Reg650::Read(Arg1650* a1, Stream650* s)
{
    Prop650 *c_10;
    {
        bool type;
        char ok = 0;
        Prop650 *var;
        Vec650 c_97;
        Mgr650* volatile mgr = g_b43ca8;
        unsigned char r_482 = ok;
        if (a1->v14() == 0x5342861)
        {
            void *c_96;
            Self650* self = (Self650*)((char*)a1 - 4);
            unsigned count;
            unsigned id;
            Res650* res;
            char tag[10];
            Key650 key;
            tag[0] = 0;
            tag[1] = 0;
            tag[2] = 0;
            tag[3] = 0;
            tag[4] = 0;
            tag[6] = 0;
            tag[7] = 0;
            tag[5] = 0;
            tag[8] = 0;
            tag[9] = 0;
            key.a = 0;
            key.b = 0;
            key.c = 0;
            s->v10(tag, 8);
            if (memcmp("CQZB1###EQZT1###\r\n", tag, 4) == 0)
            {
                Res650* res2;
                ok = s->v64(&key);
                res = 0;
                if (key.a != 0 || key.b != 0 || key.c != 0)
                {
                    ok = mgr->vc(&key, 0x452160fb, &res, 0, 0);
                }
                self->v1c(res, 0);
                if (res != 0)
                {
                    res->Release();
                    Res650* c_125 = *(Res650* volatile*)&res;
                    res = 0;
                }
                c_97 = self->vec;
                Vec650* vec = &c_97;
                vec->erase(c_97.b, c_97.e);
                if (!ok)
                {
                    return ok;
                }
                ok = s->v34(&count);
                if (!ok)
                {
                    return ok;
                }
                while (1 != 0)
                {
                    if (count == 0)
                    {
                        goto tail;
                    }
                    ok = s->v34(&id);
                    if (ok)
                    {
                        ok = s->v14(&type);
                    }
                    if (type == 1)
                    {
                        if (ok)
                        {
                            if ((ok))
                            {
                                if ((find(id) == 0))
                                {
                                    Prop650* prop = 0;
                                    res2 = 0;
                                    void* mem = FUN_005fd8f0(0x38);
                                    if (mem)
                                    {
                                        Prop650* q = ((Prop650*)mem)->ctor();
                                        if (q)
                                        {
                                            q->AddRef();
                                            prop = q;
                                        }
                                    }
                                    prop->v10(id);
                                    prop->v20(&key);
                                    if (res2)
                                    {
                                        Res650* t = res2;
                                        res2 = 0;
                                        t->Release();
                                    }
                                    ok = mgr->vc(&key, 0x456b8f1d, &res2, 0, 0);
                                    if (ok)
                                    {
                                        prop->v1c(res2);
                                        self->s2.v3c(((char*)prop + 4), 0);
                                    }
                                    if (res2)
                                    {
                                        res2->Release();
                                    }
                                    prop->Release();
                                }
                            }
                            ok = s->v64(&key);
                        }
                    }
                    else
                    {
                        if (type == 0)
                        {
                            res2 = 0;
                            if (ok)
                            {
                                ok = s->v68(&res2);
                                if (ok != 0)
                                {
                                    It650 it;
                                    if (*map.find(&it, &id) == 0)
                                    {
                                        void* mem = FUN_005fd840(0x1c);
                                        Prop650* q = mem ? ((Prop650*)mem)->ctor1(0) : 0;
                                        if (q)
                                        {
                                            q->AddRef();
                                        }
                                        q->v10(id);
                                        q->v1c(res2);
                                        self->s2.v3c(q, 0);
                                        q->Release();
                                    }
                                }
                                if (res2)
                                {
                                    res2->Release();
                                }
                            }
                        }
                        else
                        {
                            ok = 0;
                        }
                    }
                    count--;
                    if (!ok)
                    {
                        return ok;
                    }
                }
                vec->reserve(count);
            }
            else
            {
                if (memcmp("CQZT1###\r\n", tag, 4) != 0)
                {
                    return 0;
                }
                else
                {
                    s->v10(tag, 2);
                }
                {
                    Reader650 reader;
                    reader.ctor(s);
                    RZS650 str;
                    Reader650* a_192 = &reader;
                    ok = FUN_0067e140(a_192, str.ctor("ParentCohort"));
                    if (str.p)
                    {
                        FUN_0090cf63(str.p);
                    }
                    if (ok)
                    {
                        Key650 z;
                        res = 0;
                        if (!key.eq((&z)))
                        {
                            ok = mgr->vc(&key, 0x452160fb, &res, 0, 0);
                            if (res)
                            {
                                self->v1c(res, 0);
                                Res650* rn_641 = res;
                                res = 0;
                                rn_641->Release();
                            }
                        }
                        if (ok)
                        {
                            Vec650* vec = &self->vec;
                            Vec650 c_480 = self->vec;
                            vec->erase(c_480.b, c_480.e);
                            RZS650* a_197 = str.ctor("PropCount");
                            RZS650* c_677 = a_197;
                            ok = FUN_0067e250(&reader, c_677, &count);
                            str.dtor();
                            if (ok)
                            {
                                vec->reserve(count);
                                {
                                    Prop650* slot;
                                    {
                                        void* m14 = FUN_005e55e0(0x14);
                                        ((RefA650*)&slot)->assign(m14 ? ((Var650*)m14)->ctor() : 0);
                                    }
                                    var = slot;
                                }
                                unsigned i = 0;
                                if (i < count)
                                {
                                    do
                                    {
                                        if (!ok)
                                        {
                                            break;
                                        }
                                        Prop650 * c_289 = var;
                                        ok = FUN_0067f0d0(&reader, (&id), c_289);
                                        id = 0;
                                        if (ok)
                                        {
                                            It650 it;
                                            {
                                                unsigned* a_175 = &id;
                                                if (*map.find(&it, a_175) == 0)
                                                {
                                                    void* mem = FUN_005fd840(0x1c);
                                                    {
                                                        Prop650* r;
                                                        c_96 = mem;
                                                        {
                                                            Prop650* q = r;
                                                            c_10 = q;
                                                        }
                                                        c_96 = c_96;
                                                        ((RefA650*)&r)->assign(c_96 ? ((Prop650*)c_96)->ctor1(0) : 0);
                                                    }
                                                    c_10->v10(id);
                                                    c_10->v1c((Res650*)var);
                                                    self->s2.v3c(c_10, 0);
                                                    c_10->Release();
                                                }
                                            }
                                        }
                                        ++i;
                                    }
                                    while (i < count);
                                }
                                if (var)
                                {
                                    var->Release();
                                }
                            }
                        }
                    }
                    if (reader.p)
                    {
                        FUN_0090cf63(reader.p);
                    }
                    str.vt = (void*)0xa80810;
                }
            }
            if (ok)
            {
                self->v3c(0);
                self->v34();
            }
            tail:
            r_482 = ok;
        }
        return r_482;
    }
}
#pragma code_seg()
