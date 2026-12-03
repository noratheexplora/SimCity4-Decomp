//@@block 005F8B10
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Pt8b10_005F8B10 { int a, b; };
struct O8b10_005F8B10 { V4 V4 V1 virtual void f9(int, void*, int); };
struct A8b10_005F8B10 { V16 V16 V4 V4 V4 virtual void f44_005F8B10(int, int, int); V64 V1 virtual void f110_005F8B10(int, int, int*, Pt8b10_005F8B10*); };
struct B8b10_005F8B10 { V64 V16 V16 V16 V4 V4 V1 virtual bool f121_005F8B10(int, int); virtual bool Fn(int p1, int p2, int p3); };
struct D8b10_005F8B10 : A8b10_005F8B10, B8b10_005F8B10 { O8b10_005F8B10* m4; bool Fn(int p1, int p2, int p3); };
#pragma code_seg(".text$005F8B10")
bool D8b10_005F8B10::Fn(int p1, int p2, int p3)
{
    if (f121_005F8B10(p1, p2))
    {
        Pt8b10_005F8B10 pt;
        int kind;
        f110_005F8B10(p1, p2, &kind, &pt);
        if (kind == 5)
        {
            f44_005F8B10(pt.a, pt.b, 1);
            m4->f9(0xf, static_cast<B8b10_005F8B10*>(this), pt.b);
        }
    }
    else
    {
        m4->f9(0xf, static_cast<B8b10_005F8B10*>(this), -1);
    }
    return true;
}
#pragma code_seg()
