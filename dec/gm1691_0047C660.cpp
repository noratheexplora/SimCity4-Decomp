//@@block 0047C660
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" void __cdecl free4_90cf63(void*);
struct Vec4 { int* b; int* e; int* c; __forceinline Vec4() : b(0), e(0), c(0) {} __forceinline ~Vec4() { if (b) free4_90cf63(b); } };
struct W4 { V4 virtual int s4(); };
struct Obj4 { V16 V16 V16 virtual W4* s48(); };
struct Q4 { V1 V1 virtual void Release(); V1 virtual int s4(); };
struct Key4 { int a, b, c; };
struct Out4 { virtual bool QI(unsigned, void**); V1 virtual void Release(); V4 V1 virtual void s8(Key4*); };
struct M4 { V4 V4 V1 V1 virtual void s10(Obj4*, int); V16 V16 V16 V4 V1 virtual bool s64(Obj4*, int, Out4**); };
struct M68 { V16 V16 V4 virtual M4* s36(); };
struct R4 { V16 V1 V1 V1 V4 V4 V1 virtual void s28(int); };
struct D80 { V16 V1 virtual R4* s17(int, Key4*, int); V1 virtual void s19(Out4*, int); };
struct D08 { V4 V1 V1 virtual Obj4* s6(int, int, int); };
struct X160 { V16 V4 V4 V1 V1 V1 virtual void s27(char*, Vec4*); };
struct El4 { char p[0x34]; };
struct VE4 { El4* b; El4* e; El4* c; __forceinline unsigned size() const { return e - b; } __forceinline El4& operator[](unsigned i) { return b[i]; } };
struct S190 { char p[0x90]; VE4 v; };
extern D08* g4_b43d08;
extern M68* g4_b43d68;
extern D80* g4_b43d80;
extern "C" void __cdecl free4_90cf63(void*);
static __forceinline int Next4(Vec4& v, int id)
{
    unsigned n = v.e - v.b;
    int i;
    for (i = 0; i < n; i++)
        if (v.b[i] == id) break;
    if (v.b[i] == id && i != n - 1) return v.b[i + 1];
    return v.b[0];
}
struct C4 {
    char p0[0x160]; X160* x160; char p1[0x190 - 0x164]; S190* x190;
    char p2[0x1b0 - 0x194]; char* x1b0; char p3[0x1e4 - 0x1b4]; unsigned x1e4;
    void F();
};
#pragma code_seg(".text$0047C660")
void C4::F()
{
    if (!x1b0)
    {
        return;
    }
    Obj4* o = g4_b43d08->s6(1, 1, 0);
    if (!o)
    {
        return;
    }
    Vec4 v;
    x160->s27(x1b0, &v);
    if (v.b == v.e)
        return;
    {
        char* p = x1b0;
        if (*p)
        {
            if (*p == 4)
            {
                int idx = -1;
                for (unsigned i = 0; i < x190->v.size(); i++)
                    if ((El4*)p == &x190->v[i])
                        idx = i;
                if (idx != -1)
                {
                    M4* m = g4_b43d68->s36();
                    {
                        Out4* out;
                        if (m->s64(o, idx, &out))
                        {
                            Q4* q;
                            void** a_54 = (void**)&q;
                            if (out->QI(0xc83dd057, a_54))
                            {
                                int nx = Next4(v, q->s4());
                                Key4 k;
                                out->s8(&k);
                                g4_b43d80->s19(out, 0);
                                Key4* a_32 = &k;
                                R4* r = g4_b43d80->s17(nx, a_32, 0);
                                if (r)
                                {
                                    r->s28(idx);
                                }
                                q->Release();
                            }
                            out->Release();
                        }
                    }
                }
            }
        }
        else
        {
            W4* w = o->s48();
            if (!w)
                return;
            int nx = Next4(v, w->s4());
            g4_b43d68->s36()->s10(o, nx);
            x1e4 = nx;
        }
    }
}
#pragma code_seg()




