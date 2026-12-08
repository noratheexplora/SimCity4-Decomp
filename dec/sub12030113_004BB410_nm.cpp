struct V3i { int x, y, z; };
struct Ev { unsigned char cnt; unsigned char fl; char p2[0x26]; V3i pos;
    void SetPos(const V3i *p) { pos.x = p->x; pos.y = p->y; pos.z = p->z; fl |= 1; cnt++; } };
struct Listener {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void M3(int);
    virtual void M4(int);
    virtual bool M5();
    virtual void s6(); virtual void s7();
    virtual void M8(Ev *);
    virtual void s9(); virtual void s10();
    virtual void M11(int, V3i *, int);
    virtual void M12(int, float *, int);
};
template <int N> struct IdxB {};
template <int N> struct FillB : FillB<N - 1> { virtual void f(IdxB<N>); };
template <> struct FillB<0> { virtual void f(IdxB<0>); };
struct Picker : FillB<35> { virtual bool Hit(int, int, V3i *, bool); };
struct Ctl {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void M8(int);
    int f4, f8, fc, f10, f14, f18;
    Picker *picker;
    int f20, f24;
    bool b28, b29; char b2a;
    V3i pos;
    Ev ev;
    char p6c[0x22];
    bool b8e, b8f;
    Listener *l90, *l94, *l98, *l9c, *la0;
    void Notify(Ev *e);
    bool SetCapture();
    bool OnClick(int x, int y, int z);
};
#pragma code_seg(".text$004BB410")
bool Ctl::OnClick(int x, int y, int)
{
    if (!picker)
        return false;
    V3i *p = &pos;
    if (picker->Hit(x, y, p, b8f))
    {
        ev.pos.x = p->x;
        Ev *e = &ev;
        e->pos.y = p->y;
        e->pos.z = p->z;
        e->fl |= 1;
        e->cnt++;
        if (b8e)
            Notify(e);
        b29 = true;
        if (l9c)
        {
            l9c->M8(e);
            l9c->M3(0);
        }
        if (la0)
            la0->M4(0);
        if (l98)
        {
            l98->M8(e);
            if (l98->M5())
                l98->M4(0);
            l98->M3(0);
        }
        int busy = (l94 && !l94->M5()) ? 1 : 0;
        b2a = (char)busy;
        if (!(char)busy)
        {
            float one = 1.0f;
            if (l94)
            {
                l94->M12(11, &one, 1);
                l94->M11(10, p, 1);
            }
            if (l90)
            {
                l90->M12(11, &one, 1);
                l90->M11(10, p, 1);
            }
        }
        b28 = true;
        SetCapture();
        M8(f10);
    }
    return true;
}
// submitted: wave11-c; model claude-opus-5-5
// improves: 004BB410
// cleaner: real Ctl/Picker/Listener/Ev classes as a thiscall member instead of fastcall Ghidra draft with VC macros and int* offsets
