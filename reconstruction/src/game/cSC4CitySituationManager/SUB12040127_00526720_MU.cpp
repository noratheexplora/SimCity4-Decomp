//@@block 00526720
#include <string>
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern float DAT_00b227e0_00526720;
struct V3_878_00526720 {
    float x, y, z;
    __forceinline V3_878_00526720() { x = DAT_00b227e0_00526720; y = DAT_00b227e0_00526720; z = DAT_00b227e0_00526720; }
};
struct Xf878_00526720 {
    char a, b; char pad[2];
    V3_878_00526720 m[3];
    V3_878_00526720 pos;
    float scale;
    __forceinline Xf878_00526720(const V3_878_00526720 &p) : pos(p) {}
};
struct __declspec(novtable) ZIS_00526720_00526720 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class Str526_00526720 : public ZIS_00526720_00526720, public std::string {
public:
    Str526_00526720();
    virtual ~Str526_00526720() {}
    virtual const char *ToChar() const;
    unsigned refCount;
};
struct W526_00526720 { V1 V1 virtual void Release(); virtual void s3(int); V4 virtual void s8(Xf878_00526720 *); };
template <class T> struct ARef526_00526720 {
    T *p;
    ARef526_00526720() : p(0) {}
    ~ARef526_00526720() { if (p) p->Release(); }
    void **AsPPVoid();
    T *operator->() const { return p; }
};
struct WM526_00526720 { V4 V1 V1 V1 virtual bool s7(const char *, void **); };
extern WM526_00526720 *DAT_00b43d1c_00526720;
struct P2_526_00526720 { int a, b; };
struct N60_00526720 { V4 V1 V1 V1 virtual void s7(float, float, int, int); };
struct N64 { V4 V1 V1 V1 virtual void s7(int, int); };
extern N60_00526720 *DAT_00b43d60_00526720;
extern N64 *DAT_00b43d64_00526720;
struct Sit526b_00526720 {
    V16 V4 V4 V4 V1 V1 virtual int s30();
    V16 V1 V1 virtual bool s49(int *, int *);
    virtual bool s50(Str526_00526720 *);
    virtual bool s51(P2_526_00526720 *);
};
struct Src526a_00526720 { V4 V1 V1 V1 virtual void s7(V3_878_00526720 *); };
struct Src526b_00526720 { V4 V4 virtual void s8(V3_878_00526720 *); };
struct CSM526_00526720 {
    char pad[0x9f4];
    Sit526b_00526720 *sit;
    char pad2[0xa4c - 0x9f8];
    Src526a_00526720 *a4c;
    Src526b_00526720 *a50;
    char pad3[0xae0 - 0xa54];
    int ae0;
    void FUN_00525430_00526720(int a, int b);
    void Handle(Sit526b_00526720 *p);
};
#pragma code_seg(".text$00526720")
void CSM526_00526720::Handle(Sit526b_00526720 *p)
{
    if (p == 0 || p != sit)
        return;
    V3_878_00526720 v;
    Src526a_00526720 *&pa = a4c;
    if (pa)
        pa->s7(&v);
    else
    {
        if (!a50)
            goto tail;
        Src526b_00526720 *pb = a50;
        pb->s8(&v);
    }
    {
        Str526_00526720 s;
        if (sit->s50(&s))
        {
            WM526_00526720 *wm = DAT_00b43d1c_00526720;
            if (wm)
            {
                ARef526_00526720<W526_00526720> w;
                if (wm->s7(s.ToChar(), w.AsPPVoid()))
                {
                    Xf878_00526720 xf_00526720(v);
                    xf_00526720.m[0].x = 1.0f;
                    xf_00526720.m[1].x = 0;
                    xf_00526720.m[2].x = 0;
                    xf_00526720.m[0].y = 0;
                    xf_00526720.m[1].y = 1.0f;
                    xf_00526720.m[2].y = 0;
                    xf_00526720.m[0].z = 0;
                    xf_00526720.m[1].z = 0;
                    xf_00526720.m[2].z = 1.0f;
                    xf_00526720.scale = 1.0f;
                    xf_00526720.b = 1;
                    xf_00526720.a = 1;
                    w->s8(&xf_00526720);
                    w->s3(0);
                }
            }
        }
        int A, B;
        if (sit->s49(&A, &B) && DAT_00b43d60_00526720)
            DAT_00b43d60_00526720->s7(v.x, v.z, A, B);
        P2_526_00526720 c;
        if (sit->s51(&c) && DAT_00b43d64_00526720)
            DAT_00b43d64_00526720->s7(c.a, c.b);
    }
tail:
    FUN_00525430_00526720(sit->s30(), ae0);
}
// submitted: wave23-a; model claude-opus-5-5
