struct Rect82 {
    int l, t, r, b;
    Rect82& operator=(const Rect82& o) { l = o.l; t = o.t; r = o.r; b = o.b; return *this; }
    int W() const { return r - l; }
    int H() const { return b - t; }
};
struct Pt82 { int x, y; };
struct IObj82 {
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
    virtual void vC(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual const Rect82* GetRect();
    virtual void v34(); virtual void v38();
    virtual Pt82 GetPt();
    virtual void v40();
    virtual int Get44(int);
};
struct IBuf82 {
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
    virtual void vC(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual const Rect82* GetRect();
    virtual void v34(); virtual void v38();
    virtual Pt82 GetPt();
    virtual void v40();
    virtual int Get44();
};
template <class T> struct Ref82 {
    T* p;
    Ref82& operator=(T* n) {
        T* old = p;
        if (n != old) {
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return p; }
};
struct C82 {
    int m0;
    Ref82<IObj82> m4;
    Ref82<IBuf82> m8;
    Rect82 mC;
    int m1C, m20, m24, m28, m2C, m30, m34, m38;
    void Set(IObj82* a, IBuf82* b);
};
#pragma code_seg(".text$0082AF70")
void C82::Set(IObj82* a, IBuf82* b)
{
    m4 = a;
    m8 = b;
    Rect82* rc = &(mC = *b->GetRect());
    m20 = b->GetPt().x;
    m38 = b->Get44();
    m2C = rc->W();
    m30 = rc->H();
    m4->Get44(0);
}
// submitted: l2-a; model claude-fable-5-2
// fixes-bug: draft read rect[0] from the old +8 pointer and had the +0x30 store after return; this is a thiscall member with ref-ptr assigns
// improves: 0082AF70
