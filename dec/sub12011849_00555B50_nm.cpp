#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Unk_555 { V1 virtual void AddRef(); virtual void Release(); };
template <class T> struct Vec555 {
    T* _M_start; T* _M_finish; T* _M_end_of_storage;
    bool empty() const { return _M_start == _M_finish; }
    unsigned size() const { return _M_finish - _M_start; }
    T& back() { return *(_M_finish - 1); }
};
struct Veh_555 {
    V4 V1 V1 V1 virtual void S7(void*);
    V16 V4 V1 V1 V1 virtual bool S31(int);
    V64 V16 V16 V4 V4 virtual int S136(); virtual Unk_555* S137();
    V16 V16 V16 V4 V4 V1 virtual void S195(); virtual void S196(int); virtual void S197(int);
    char pad[0x2b8 - 4]; Vec555<int> mA; Vec555<Veh_555*> mStack;
    float f2d0, f2d4, f2d8; Unk_555* f2dc; unsigned f2e0;
    char BaseTick(int, int);
    char Tick(int a, int b);
    Veh_555* Top() { return mStack.empty() ? this : mStack.back(); }
    void SetUnk(Unk_555* m) {
        Unk_555* old = f2dc;
        if (m != old) { if (m) m->AddRef(); f2dc = m; if (old) old->Release(); }
    }
};
#pragma code_seg(".text$00555B50")
char Veh_555::Tick(int a, int b)
{
    char r = BaseTick(a, b);
    if (f2d0 < 0.0f || f2d8 < 0.0f)
    {
        Veh_555* t = Top();
        t->S7(&f2d0);
        SetUnk(t->S137());
        f2e0 = t->S136();
    }
    if (mA.size() > mStack.size()) S195();
    if (S31(0x2000)) S197(b); else S196(b);
    return r;
}
#pragma code_seg()
// submitted: wave7-a; model claude-opus-5-5
