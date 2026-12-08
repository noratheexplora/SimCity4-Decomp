//@@block 0060E810
typedef unsigned int uint; typedef unsigned char uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct Key { uint type; uint group; uint inst; };
struct Ref { V1 virtual void AddRef(); virtual void Release(); };
struct OutRes { V1 V1 virtual void Release(); V1 virtual void SetKey(Key*); };
struct Props { virtual char QI(uint, OutRes**); V1 virtual void Release(); V4 V4 V4 V1 V1 V1 virtual void Clear(int); };
struct Res { V1 virtual void AddRef(); V4 V1 virtual Props* GetProps(); V4 virtual void SetKey(Key*); Res* ctor(); };
struct RM { V1 V1 V1 virtual char Get(Key*, uint, Res**, int, int); V4 V4 V1 virtual char Put(OutRes*, Key*, Ref*); };
struct BitVec { uint* sp; int so; uint* fp; int fo; };
struct ByteVec { Z_prmz<uchar *> first; Z_prmz<uchar *> last; Z_prmz<uchar *> end; void grow(uchar*, const uchar*, const char*, int, int); };
struct Cfg {
    V1 virtual void AddRef(); virtual void Release(); V1 virtual uint GetId(); V1 virtual uint GetKey();
    int f4; char p8[8]; uint f10; int f14; char p18[0x10]; uint f28; uchar b2c[4]; uchar b30; char p31[3];
    BitVec a; char p44[4]; BitVec b; char p58[4]; int f5c; int f60; uchar b64; uchar b65;
};
struct PtrVec { Cfg** first; Cfg** last; Cfg** end; void grow(Cfg**, Cfg* const*, const char*, int, int); };
struct HNode { HNode* next; uint key; PtrVec v; };
struct HMap { int p0; HNode** first; HNode** last; PtrVec* index(uint*); };
struct Owner { char p0[0x22]; HMap map; unsigned char F(Cfg*, Ref*); };
extern RM* g_00b43ca8;
void* __cdecl New40(uint);
void __cdecl SetA(Props*, uint, uint);
void __cdecl SetB(Props*, uint, uint);
void __cdecl SetC(Props*, uint, int*);
void __cdecl SetD(Props*, uint, ByteVec*);
void __cdecl SetE(Props*, uint, int);
void __cdecl ConvObjs(Props*, int*);
void* __cdecl Alloc(uint);
void __cdecl Free(void*);
void* __cdecl MemMove(void*, const void*, uint);
#define BITS(BV, ID, CLR) \
    if (cfg->BV.fp != cfg->BV.sp || cfg->BV.fo != cfg->BV.so) { \
        CLR; \
        n = (cfg->BV.fp - cfg->BV.sp) * 32 - cfg->BV.so + cfg->BV.fo; \
        for (i = 0; i < n; i++) { \
            int idx = cfg->BV.so + i; \
            uint* bp = cfg->BV.sp + idx / 32; \
            int off = idx % 32; \
            if (off < 0) { off += 32; bp--; } \
            if (*bp & (1 << off)) { \
                uchar val = (uchar)i; \
                uchar* l = v.last; \
                if (l != v.end) { \
                    if (l) { *l = (uchar)i; l = v.last; } \
                    v.last = l + 1; \
                } else { \
                    v.grow(l, &val, &tag, 1, 1); \
                } \
            } \
        } \
        SetD(props, ID, &v); \
    }
#pragma code_seg(".text$0060E810")
unsigned char Owner::F(Cfg* cfg, Ref* ref)
{
    Res *res;
    char result = 0;
    uint a;
    ref->AddRef();
    cfg->AddRef();
    RM* volatile rm = g_00b43ca8;
    if (g_00b43ca8)
    {
        Cfg* copy = cfg;
        Key key;
        Props* props;
        OutRes* out;
        char tag;
        int n;
        int i;
        key.inst = cfg->GetId();
        key.type = 0x6534284a;
        key.group = 0x89ac5643;
        res = 0;
        if (rm->Get(&key, 0xa52160f5, &res, 0, 0))
        {
            props = res->GetProps();
        }
        else
        {
            Res* nr;
            {
                void* mem = New40(0x40);
                if (mem)
                {
                    nr = ((Res*)mem)->ctor();
                }
                else
                {
                    nr = 0;
                }
            }
            nr->AddRef();
            nr->SetKey(&key);
            props = nr->GetProps();
        }
        props->Clear(0);
        SetA(props, 0x88edc789, 2);
        SetB(props, 0xc9a5a1be, cfg->f28);
        SetC(props, 0x20, &cfg->f14);
        SetB(props, 0x21, cfg->f10);
        SetB(props, 0x10, 0x21);
        Cfg *copy_s1;
        {
            ByteVec v;
            BITS(a, 0x88edc793, v.last = 0)
        BITS(b, 0x88edc795, v.last = v.first)
        SetA(props, 0xca81b8d4, cfg->b30);
            SetE(props, 0xaa120972, cfg->f5c);
            SetE(props, 0xaa120973, cfg->f60);
            {
                uchar* f = v.first;
                uchar* l = f;
                int cnt = 4;
                const uchar* volatile p = cfg->b2c;
                do
                {
                    cnt--;
                    v.last = l;
                    if (l != v.end)
                    {
                        l++;
                        ++p;
                        if (l)
                        {
                            f = v.first;
                            *l = *p;
                            l = v.last;
                        }
                    }
                    else
                    {
                        uint one = 1;
                        uint sz = l - f;
                        const uint* m = &one;
                        if (!(sz < 1))
                        {
                            m = &sz;
                        }
                        uint len = *m + sz;
                        uchar* mem;
                        if (len)
                        {
                            mem = (uchar*)Alloc(len);
                            f = v.first;
                        }
                        else
                        {
                            mem = 0;
                        }
                        uchar* nl;
                        if (l == f)
                        {
                            nl = mem;
                        }
                        else
                        {
                            uint k = l - f;
                            nl = (uchar*)MemMove(mem, f, k) + k;
                        }
                        *nl = *p;
                        uchar* after = nl + 1;
                        if (v.first)
                        {
                            Free(v.first);
                        }
                        f = mem;
                        v.end = mem + len;
                        v.first = f;
                        uchar* c_54 = l;
                        l = after;
                        p++;
                    }
                }
                while (cnt);
                v.last = l;
            }
            SetD(props, 0x49d55951, &v);
            SetA(props, 0xec3bd470, cfg->b64);
            SetA(props, 0xcc3e4755, cfg->b65);
            ConvObjs(props, &cfg->f4);
            if (props->QI(0x456b8f1d, &out))
            {
                out->SetKey(&key);
                OutRes* c_569 = out;
                char ok = rm->Put(c_569, &key, ref);
                result = ok;
                c_569->Release();
                if (ok)
                {
                    uint id = cfg->GetKey();
                    HNode* node = (&this->map)->first[id % (uint)((&this->map)->last - (&this->map)->first)];
                    for (; node; node = node->next)
                    {
                        if (node->key == id)
                        {
                            break;
                        }
                    }
                    if (!node)
                    {
                        cfg->AddRef();
                        uint k2 = cfg->GetKey();
                        PtrVec* pv = (&this->map)->index(&k2);
                        Cfg** l = pv->last;
                        if (l != pv->end)
                        {
                            if (l)
                            {
                                *l = cfg;
                            }
                            pv->last++;
                        }
                        else
                        {
                            pv->grow(l, &copy_s1, &tag, 1, 1);
                        }
                    }
                    else
                    {
                        char found = 0;
                        int count;
                        count = node->v.last - node->v.first;
                        int j;
                        for (j = 0; !found && j < count; ++j)
                        {
                            a = node->v.first[j]->GetId();
                            if (a == cfg->GetId())
                            {
                                Cfg* old = node->v.first[j];
                                if (old != cfg)
                                {
                                    old->Release();
                                    node->v.first[j] = cfg;
                                    cfg->AddRef();
                                }
                                found = 1;
                            }
                        }
                        if (!found)
                        {
                            cfg->AddRef();
                            Cfg** l = node->v.last;
                            if (l != node->v.end)
                            {
                                if (l)
                                {
                                    *l = cfg;
                                }
                                node->v.last++;
                            }
                            else
                            {
                                Cfg** f = node->v.first;
                                uint one;
                                uint sz = l - f;
                                one = 1;
                                const uint* m = &one;
                                if (!(sz < 1))
                                {
                                    m = &sz;
                                }
                                sz = *m + sz;
                                Cfg** mem;
                                if (sz)
                                {
                                    mem = (Cfg**)Alloc(sz * 4);
                                }
                                else
                                {
                                    mem = 0;
                                }
                                Cfg** nl;
                                if (l == node->v.first)
                                {
                                    nl = mem;
                                }
                                else
                                {
                                    uint k = (char*)l - (char*)node->v.first;
                                    const void* a_70 = node->v.first;
                                    nl = (Cfg**)((char*)MemMove(mem, a_70, k) + k);
                                }
                                *nl = cfg;
                                Cfg** after = nl + 1;
                                if (node->v.first)
                                {
                                    Free(node->v.first);
                                }
                                *(&node->v.first) = mem;
                                *(&node->v.last) = after;
                                node->v.end = mem + sz;
                            }
                        }
                    }
                }
            }
            props->Release();
            if (v.first)
            {
                Free(v.first);
            }
        }
    }
    ref->Release();
    cfg->Release();
    return result;
}
#pragma code_seg()
