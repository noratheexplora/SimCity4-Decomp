//@@block 0059D1D0
typedef unsigned int uint;
typedef unsigned char uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct V3 { int x, y, z; };
struct V2 { int x, y; };
struct SLS { char* b; char* e; char* c; };
struct ArgB0 { int a0; };
struct Arg : ArgB0, SLS { long a4; };
struct Args { Arg* b; };
struct NameS { char* b; char* e; char* c; void init(char*, char*, void*); };
struct Effect {
    V1 V1 virtual void rel(); V4 virtual void applyB(void*); virtual void applyA(void*);
    V1 V1 virtual void set2c(int, void*, int); virtual void set30(int, void*, int);
};
struct EffMgr { V4 V1 virtual char exists(char*);  V1 V1 virtual char create(char*, Effect**); };
struct Terrain { V4 V4 V4 V1 virtual float h(int, int); };
struct EVec { void push(Effect**); };
struct TVec { void push(int*); };
struct Xf {
    uchar type; uchar fl; char pad[2];
    uint m00, m01, m11, m22; Z_prmz<uint> m02; Z_prmz<uint> m12; Z_prmz<uint> m21; Z_prmz<uint> m10; Z_prmz<uint> m20;
    int px, py, pz;
    uint sc;
};
extern uint* g_idx;
extern uint* g_idx_end;
extern int g_fzero;
extern Terrain* g_terrain;
extern "C" void FindNonSwitchIndices(uint**, Args*, int);
extern "C" unsigned CountArguments(Arg*);
extern "C" V3* ParseVector3(V3*, Arg*);
extern "C" V2* ParseVector2(V2*, Arg*);
extern "C" char FindSwitchArgumentIndices(uint**, Args*, const char*, int);
extern "C" float ParseFloat(Arg*);
extern "C" void cParseError_ctor(void*, const char*);
extern "C" void __stdcall CxxThrow_(void*, void*);
extern char g_perr_ti;
extern "C" void rz_free(char*);
#define E_(o,T) (*(T*)(ctx+(o)))
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0059D1D0")
void __stdcall TestEffectParse(Args* args, char* ctx)
{
    void *a_386;
    Arg *a_13;
    uchar fl;
    uchar ty;
    FindNonSwitchIndices(&g_idx, args, 1);
    SLS* s0 = &args->b[g_idx[0]];
    char alloc;
    NameS name;
    char* c_492 = name.b;
    (c_492) = 0;
    name.c = 0;
    name.e = 0;
    name.init(s0->b, s0->e, &alloc);
    V3 pos, trans;
    float srcScale, scale;
    {
        int fz = g_fzero;
        trans.x = fz;
        trans.y = fz;
        pos.y = 0x42c80000;
        pos.z = 0x44000000;
        trans.z = fz;
        srcScale = 1.0f;
        pos.x = 0x44000000;
        scale = 1.0f;
    }
    if (1 < (uint)(g_idx_end - g_idx))
    {
        if (3 == CountArguments((&args->b[g_idx[1]])))
        {
            V3 t;
            Arg* a_803 = &args->b[g_idx[1]];
            V3* r = ParseVector3(&t, a_803);
            pos.x = r->x;
            pos.y = r->y;
            pos.z = r->z;
        }
        else
        {
            V2 t;
            ParseVector2(&t, &args->b[g_idx[1]]);
            {
                float hh = g_terrain->h(t.x, t.y) + 4.0f;
                pos.z = t.y;
                pos.x = t.x;
                *(float*)&pos.y = hh;
            }
        }
    }
    Args* c_1144 = *(Args* volatile*)&args;
    if (FindSwitchArgumentIndices(&g_idx, c_1144, "sourceScale", 1))
    {
        uint* c_69 = g_idx;
        srcScale = ParseFloat(&args->b[c_69[0]]);
    }
    uint** a_104 = &g_idx;
    if (FindSwitchArgumentIndices(a_104, args, "scale", 1))
    {
        scale = ParseFloat(&args->b[g_idx[0]]);
    }
    if (FindSwitchArgumentIndices(&g_idx, args, "trans", 1))
    {
        V3 t;
        uint* c_4 = *(uint* volatile*)&g_idx;
        Arg* a_218 = &args->b[c_4[0]];
        V3* r = ParseVector3(&t, a_218);
        trans.x = r->x;
        trans.z = r->z;
        trans.y = r->y;
    }
    char* nm = (name.b);
    Effect* eff = 0;
    char* c_368 = *(char* volatile*)&nm;
    if (!E_(0x8c, EffMgr*)->exists(c_368))
    {
        char err[0x38];
        cParseError_ctor(err, "No such effect");
        CxxThrow_(err, &g_perr_ti);
    }
    if (eff != 0)
    {
        Effect* old = eff;
        old->rel();
        eff = 0;
    }
    if (eff)
    {
        eff->rel();
    }
    if ((E_(0x8c, EffMgr*))->create(nm, &eff))
    {
        int hard;
        char* c_63 = *(char* volatile*)&ctx;
        Xf t;
        t.px = pos.x;
        Effect* c_144 = *(Effect* volatile*)&eff;
        t.sc = *(uint*)&srcScale;
        ((EVec*)(c_63 + 0x4bc))->push(&eff);
        uint c_143 = t.m00;
        (c_143) = 0x3f800000;
        t.m10 = 0;
        t.m20 = 0;
        t.m01 = 0;
        t.m22 = 0x3f800000;
        t.py = pos.y;
        t.pz = pos.z;
        t.m11 = 0x3f800000;
        t.fl = 1;
        if (srcScale != 1.0f)
        {
            t.fl = 3;
        }
        t.type = 2;
        eff->applyA(&t);
        fl = t.fl;
        if (fl)
        {
            ty = t.type;
            fl = 0;
            *W_addr(t.m01) = 0;
            ty++;
            t.m11 = 0x3f800000;
            t.m21 = 0;
            t.m00 = 0x3f800000;
            t.type = ty;
            t.m12 = 0;
            *W_addr(t.m22) = 0x3f800000;
            t.m02 = 0;
        }
        t.py = trans.y;
        fl |= 1;
        t.type++;
        t.sc = *(uint*)&scale;
        t.px = trans.x;
        t.pz = trans.z;
        if (!(1.0 != scale))
        {
            fl &= 0xfd;
            t.type++;
        }
        else
        {
            uchar c_493 = fl;
            fl |= 2;
            t.type++;
        }
        t.fl = fl;
        void* volatile a_175 = &t;
        eff->applyB(a_175);
        if (FindSwitchArgumentIndices(&g_idx, args, "speed", 1))
        {
            {
                float sp = ParseFloat(&args->b[g_idx[0]]);
                a_386 = &sp;
            }
            eff->set30(0, a_386, 1);
        }
        if (FindSwitchArgumentIndices(&g_idx, args, "target", 1))
        {
            V3 tg;
            a_13 = &args->b[g_idx[0]];
            ParseVector3(&tg, a_13);
            V3 tg_s1;
            eff->set2c(5, &tg_s1, 1);
        }
        {
            if (!(!(FindSwitchArgumentIndices(&g_idx, args, "hard", 0))))
            {
                hard = 1;
                ((TVec*)(ctx + 0x4c8))->push(&hard);
            }
            else
            {
                hard = 0;
                ((TVec*)(ctx + 0x4c8))->push(&hard);
            }
        }
    }
    if (!(!nm))
    {
        rz_free(nm);
    }
}
#pragma code_seg()
