//@@block 0048F920
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct A13Rect { int x0, y0, x1, y1; };
struct A13Key { unsigned type, group, inst; };
struct A13Inst;
struct A13Res { V1 V1 virtual void Release(); V1 V1 virtual void Make(int a, A13Inst** out); };
struct A13RM { V1 V1 V1 virtual bool GetRes(A13Key* k, unsigned iid, void** out, int a, int b); };
struct A13Occ { V4 V4 V1 V1 V1 virtual void GetBounds(A13Rect* r); };
unsigned __cdecl A13_GetProp1(unsigned id, int a, int m);
__forceinline const int& A13_max(const int& x, const int& y) { return x < y ? y : x; }
struct A13MM {
    char p0[0x10]; A13RM* rm;
    A13Inst* CreatePlaceHolder(A13Occ* o, int a2, int rot, int a4, bool c);
};
#pragma code_seg(".text$0048F920")
A13Inst* A13MM::CreatePlaceHolder(A13Occ* o, int a2, int rot, int a4, bool c)
{
    unsigned ids[5];
    A13Key key;
    A13Rect rc;
    ids[0] = 0x2a0e0000;
    ids[1] = 0x2a0d0000;
    ids[2] = 0x2a0c0000;
    ids[3] = 0x2a0b0000;
    ids[4] = 0x2a0a0000;
    key.type = 0x5ad0e817;
    key.group = 0xbadb57f1;
    key.inst = 0;
    A13Inst* res = 0;
    A13Res* r = 0;
    A13Rect* a_13 = &rc;
    o->GetBounds(a_13);
    int a = rc.y1 - rc.y0;
    int b = rc.x1 - rc.x0;
    int n = A13_max(b, a);
    unsigned id;
    if (n <= 1)
    {
        id = 0x2a0e0000;
    }
    else
    {
        id = 0x2a0a0000;
        if (n < 5)
        {
            id = ids[n];
        }
    }
    int m = rot * 3;
    if (!c)
    {
        m += a4;
    }
    key.inst = A13_GetProp1(id, a2, m % 4);
    if (rm->GetRes(&key, 0x9ad0e7e3, (void**)&r, 0, 0))
    {
        r->Make(0, &res);
        r->Release();
    }
    return res;
}
#pragma code_seg()
