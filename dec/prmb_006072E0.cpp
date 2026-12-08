// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct cSC4NetworkConstructionCrew_VT {        // vtable 00aa74ac, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init(int, int, int, int, int, int);   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int StaticInit();   // +0x18
    virtual int StaticShutdown();   // +0x1c
};
// ---- end generated types ----
//@@block 006072E0
extern "C" double cos(double);
extern "C" double sin(double);
#pragma intrinsic(cos, sin)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec3 { float x, y, z; };
struct Vec2 { float x, y; };
struct Sub { V4 V4 V1 V1 virtual void s10(int); V1 virtual int s12(); };
struct Auto { V1 virtual void s1(); V4 V4 V4 virtual void s14(Vec3*); V4 V4 V4 V1 V1 V1 virtual void s30(int, int); V16 V16 V16 V1 V1 V1 virtual Sub* s82(); };
struct Mgr { V4 V4 V4 V1 V1 V1 virtual Auto* s15(int, Vec3*, int, Vec3*, int, int, int); };
struct Sim { V16 V16 V4 V4 V1 V1 V4 virtual Mgr* s44(); };
struct Terrain { V16 virtual char s16(); V4 V4 V4 V1 virtual int s30(); };
struct Obj { V16 V16 V16 V1 virtual Terrain* s49(); V4 V1 V1 virtual float s56(float, float); };
struct VecV3 { Vec3* b; Z_prmz<Vec3 *> e; Z_prmz<Vec3 *> c; void FUN_0050c3b0(Vec3*, Vec3*, char*, int, int); };
struct VecP { Auto** b; Auto** e; Auto** c; void FUN_0051ca60(Auto**, Auto**, char*, int, int); };
struct Crew { char pad0[8]; Obj* obj; char pad1[4]; VecP autos; };
struct Node { Node* next; unsigned int key; Vec3* b; Vec3* e; };
struct HS;
struct It { Node* node; HS* tbl; };
struct HS { int a; Node** b; Z_prmz<Node **> e; Z_prmz<int> d; void FUN_00540160(int); void FUN_004b0390(It*); void FUN_00584660(); };
struct Rnd { double FUN_00913a46(double, double); int FUN_00913a06(int); };
struct Rnd2 { char pad[0x18]; void FUN_00913a5c(int); };
struct Tm { int t[2]; int* FUN_00470b50(); };
extern Sim* DAT_00b43cec;
extern Rnd DAT_00b43e88;
extern float DAT_00aa74d8;
extern double DAT_00aa74d0;
extern double DAT_00a80990;
extern double DAT_00a956f8;
extern double DAT_00b43e80;
extern float DAT_00a81054;
extern int DAT_00b43e64;
void __cdecl FUN_00506280(Vec3*, Vec3*, Vec3*, char*, int);
void __cdecl FUN_0080b680(Vec2*, Rnd2*);
void __cdecl FUN_0090cf63(void*);
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$006072E0")
void __stdcall FUN_006072e0(Crew* self)
{
    Vec2 d;
    double r;
    if (self->obj == 0)
    {
        return;
    }
    VecV3 pts;
    pts.b = 0;
    Vec3* c_154 = pts.e;
    Obj* c_1873 = self->obj;
    Terrain* ter = c_1873->s49();
    if (ter == 0)
    {
        return;
    }
    HS h;
    char tag;
    {
        h.b = 0;
        h.a = 0;
        h.FUN_00540160((ter->s30()));
    }
    It it;
    Node* node = it.node;
    Vec3 out;
    Vec3* pe = 0;
    It it_s1;
    h.FUN_004b0390(&it_s1);
    Vec3* pb = 0;
    h.FUN_00584660();
    Node *& pm_node = node;
    if (pm_node)
    {
        {
            do
            {
                Vec3* first = pm_node->b;
                Vec3 start;
                start.x = first->x;
                start.y = first->y;
                start.z = first->z;
                Vec3* last = first + (pm_node->e - first) - 1;
                float lz;
                *(int*)&lz = *(int*)&last->z;
                Vec3 dir;
                dir.x = last->x - start.x;
                dir.y = last->y - start.y;
                *W_addr(dir.z) = lz - start.z;
                for (unsigned int i = 0; i < 12; i += 4)
                {
                    float f = *(float*)((char*)&DAT_00aa74d8 + i);
                    Vec3 t, p;
                    t.x = dir.x * f;
                    t.y = f * dir.y;
                    *W_addr(p.x) = t.x + start.x;
                    t.z = dir.z * f;
                    p.y = t.y + start.y;
                    p.z = t.z + start.z;
                    if (!ter->s16())
                    {
                        p.y = self->obj->s56(p.x, p.z);
                    }
                    Rnd c_1980 = DAT_00b43e88;
                    double ang = DAT_00b43e88.FUN_00913a46(DAT_00a80990, DAT_00aa74d0) * DAT_00b43e80;
                    float c = (float)cos(ang);
                    double sn = sin(ang);
                    float k = DAT_00a81054;
                    volatile Vec3 A, B, D, E;
                    volatile float c0;
                    float ks = (float)(k * sn);
                    A.x = ks;
                    A.y = ks;
                    A.z = (float)sn;
                    c0 = c;
                    float ck = c * DAT_00a81054;
                    B.x = c0 - A.x;
                    B.y = ck - A.y;
                    B.z = ck - A.z;
                    E.y = ck;
                    E.x = ck;
                    D.x = (float)sn;
                    *W_addr(E.z) = c;
                    float fy = D.y + E.y;
                    D.y = ks;
                    float fx = D.x + E.x;
                    float fz = ks + E.z;
                    out.x = (B.z + B.y) * DAT_00a81054 + B.x;
                    out.z = (fz + fy) * DAT_00a81054 + fx;
                    r = DAT_00b43e88.FUN_00913a46(DAT_00a80990, DAT_00a956f8);
                    Vec3 w, Q;
                    w.x = (float)(out.x * r);
                    w.y = (float)(r * DAT_00a81054);
                    w.z = (float)(out.z * r);
                    Q.x = w.x + p.x;
                    Q.y = w.y + p.y;
                    Q.z = w.z + p.z;
                    if (pe != pts.c)
                    {
                        if (pe)
                        {
                            *(int*)&pe->z = *(int*)&Q.z;
                            *(int*)&pe->y = *(int*)&Q.y;
                            *(int*)&pe->x = *(int*)&Q.x;
                        }
                        pts.e = pe;
                        pe++;
                    }
                    else
                    {
                        pe = pts.e;
                        Vec3* a_149 = &Q;
                        VecV3 c_93 = pts;
                        pts.FUN_0050c3b0(pe, a_149, &tag, 1, 1);
                    }
                }
                Node* nx = pm_node->next;
                if (nx)
                {
                    node = nx;
                }
                else
                {
                    HS* tb = it_s1.tbl;
                    unsigned int idx = pm_node->key % (unsigned int)(tb->e - tb->b);
                    unsigned int nb = tb->e - tb->b;
                    Node* res = 0;
                    node = res;
                    do
                    {
                        if (++idx >= nb)
                        {
                            break;
                        }
                        res = tb->b[idx];
                    }
                    while (!res);
                }
            }
            while (node);
        }
    }
    {
        Rnd2 rg;
        Mgr* mgr = DAT_00b43cec->s44();
        unsigned g = DAT_00b43e64;
        Vec3 v;
        *(int*)&v.x = g;
        pb = pts.b;
        *(int*)&v.y = g;
        *(int*)&v.z = g;
        int count = DAT_00b43e88.FUN_00913a06(4) + 4;
        for (int i = 0; i < count; i++)
        {
            if (pe == pb)
            {
                break;
            }
            {
                Vec3* sel = pb + DAT_00b43e88.FUN_00913a06(pe - pb);
                *(int*)&v.x = *(int*)&sel->x;
                *(int*)&v.y = *(int*)&sel->y;
                *(int*)&v.z = *(int*)&sel->z;
                if (sel + 1 != pe)
                {
                    FUN_00506280(sel + 1, pe, sel, &tag, 0);
                }
            }
            pe--;
            {
                Auto* a = mgr->s15(0x4101, &v, 0x3a000, &out, 0, 0, 0);
                out.x = 0;
                out.y = 0;
                out.z = 0;
                if (a)
                {
                    a->s30(2, 0);
                    a->s1();
                    Sub* volatile m = a->s82();
                    if (m)
                    {
                        m->s10(DAT_00b43e88.FUN_00913a06(m->s12()));
                    }
                    Vec3 vel;
                    vel.x = 0;
                    vel.y = 0;
                    vel.z = 0;
                    Tm tm;
                    rg.FUN_00913a5c(*tm.FUN_00470b50());
                    FUN_0080b680(&d, &rg);
                    vel.x = d.x;
                    vel.y = 0;
                    a->s14(&vel);
                    {
                        VecP* vp = &self->autos;
                        if (vp->e != vp->c)
                        {
                            if (vp->e)
                            {
                                *vp->e = a;
                            }
                            vp->e++;
                        }
                        else
                        {
                            Auto* held = a;
                            vp->FUN_0051ca60(vp->e, (&held), &tag, 1, 1);
                        }
                    }
                    vel.z = d.y;
                }
            }
        }
    }
    if (h.b)
    {
        FUN_0090cf63(h.b);
    }
    if (pb)
    {
        FUN_0090cf63(pb);
    }
}
#pragma code_seg()
