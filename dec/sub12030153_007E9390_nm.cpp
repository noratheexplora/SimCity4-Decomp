template<int N> struct Idx {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx<N>); };
template<> struct Fill<0> { virtual void f(Idx<0>); };
struct I : Fill<0> {
    virtual int AddRef(); virtual int Release(); virtual void s3(); virtual void Slot4(); virtual void s5(); virtual void s6();
    virtual long Slot7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void Slot24();
};
struct Q : Fill<8> { virtual I *Find(unsigned id); };
struct Sub : Fill<84> { virtual void Set(long v, int f);
    void Reset();   // 0x99BE1E
    Q *Cursors();   // 0x99BF14
};
struct Ref {
    I *p;
    Ref(I *x) : p(x) { if (p) p->AddRef(); }
    ~Ref() { if (p) p->Release(); }
    I *operator->() const { return p; }
    operator I *() const { return p; }
};
struct W : Fill<23> {
    virtual I *GetCur();
    char pad[0x8]; Sub sub; char pad2[0x138 - 0xc - 4]; int f138;
    bool Do(bool flag);
    void Swap(I *a, I *b); // 0x7E8090
};
#pragma code_seg(".text$007E9390")
bool W::Do(bool flag)
{
    I *cur = GetCur();
    if (cur) {
        cur->AddRef();
        sub.Reset();
        f138 -= 4;
        cur->Slot24();
        cur->Slot4();
        cur->Release();
        if (!flag) {
            I *nxt = GetCur();
            if (nxt) {
                nxt->AddRef();
                long v = nxt->Slot7();
                sub.Set(v, 1);
                Swap(cur, nxt);
                nxt->Release();
            } else {
                I *r = sub.Cursors()->Find(0xc16c4e1b);
                if (r)
                    sub.Set((long)r, 1);
            }
        }
        cur->Release();
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: wave13-a; model claude-opus-5-5
// fixes-bug: best draft drops the final cur->Release() after the flag branch (orig releases on every true path); version from gm1745 nm draft
// improves: 007E9390
