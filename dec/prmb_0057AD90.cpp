template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct A18_286 { char b[0x18]; char Init(int a); };
struct A30_286 { char b[0x18]; char Init(int a); };
struct A84_286 { char b[0x10]; char Init(); };
struct Node286 { Node286* n; Node286* p; int x; };
struct Tr286 { char c; unsigned r; Tr286* l; Tr286* rr; int z; };
struct Base286 { Base286(); };
void* __cdecl Alloc286_90cf54(unsigned n);
struct L286 { int h; Node286* Mk(int a, int b); };
struct S286_0057AD90 : Base286 {
    void* vt0; int pad4; void* v8; void* vc; void* v10; unsigned f14;
    A18_286 a18; A30_286 a30;
    int f48, f4c, f50; W_prmw<char> f54; int f58, f5c, f60, f64, f68, f6c, f70, f74, f78; int pad7c, f80;
    A84_286 a84, a94, aa4, ab4;
    char padc4; char fc5; char padc6[2]; int fc8, fcc, fd0, fd4, fd8, fdc, fe0, fe4, fe8;
    L286 fec; int ff0, ff4;
    S286_0057AD90();
};

#pragma code_seg(".text$0057AD90")
S286_0057AD90::S286_0057AD90()
{
    *(void**)((char*)this + 8) = (void*)0xa9e460;
    *(void**)((char*)this + 0xc) = (void*)0xa9e0e4;
    *(void**)((char*)this + 0x10) = (void*)0xa81174;
    *(void**)this = (void*)0xa9e5f4;
    *(void**)((char*)this + 8) = (void*)0xa9e5b0;
    *(void**)((char*)this + 0xc) = (void*)0xa9e590;
    *(void**)((char*)this + 0x10) = (void*)0xa9e580;
    f14 = 0;
    {
        long a_134 = -1;
        A18_286 c_173 = a18;
        a18.Init(a_134);
    }
    a30.Init(4);
    f48 = 0;
    f4c = 0;
    f50 = 0;
    f54 = 0;
    f58 = 0;
    f5c = 0;
    f60 = 0;
    f64 = 0;
    f68 = 0;
    f6c = 0;
    f70 = 0;
    f74 = 0;
    f78 = 0;
    f80 = 0;
    a84.Init();
    a94.Init();
    aa4.Init();
    ab4.Init();
    fc5 = 0;
    fc8 = 0;
    fcc = 0;
    fd0 = 0;
    fd4 = 0;
    fd8 = 0;
    fdc = 0;
    fe0 = 0;
    Node286* n = (Node286*)Alloc286_90cf54(0xc);
    n->n = n;
    fe0 = (int)n;
    fe4 = 0;
    fe8 = 0;
    n->p = n;
    fec.h = 0;
    L286 c_138 = fec;
    {
        Node286 *c_135;
        Node286* m = fec.Mk(1, 0);
        m->n = m;
        {
            c_135 = m;
            c_135->p = c_135;
            int *ps_h = &fec.h;
            *ps_h = (int)c_135;
            ff0 = 0;
        }
    }
    Tr286* t = (Tr286*)Alloc286_90cf54(0x14);
    Tr286* c_246 = t;
    ff0 = (int)c_246;
    ff4 = 0;
    c_246->c = 0;
    ((Tr286*)ff0)->r = 0;
    ((Tr286*)ff0)->l = (Tr286*)ff0;
    ((Tr286*)ff0)->rr = (Tr286*)ff0;
}
#pragma code_seg()
