//@@block 005AC890
struct Unk_5AC890_005AC890 {
    virtual bool QueryInterface(unsigned long iid, void **out);
    virtual int AddRef();
    virtual int Release();
};
struct V3_5AC890_005AC890 { float x, y, z; };
struct Box_5AC890_005AC890 {
    float mn[3];
    float mx[3];
    Box_5AC890_005AC890() { mn[0] = 1.0f; mn[1] = 1.0f; mn[2] = 1.0f; mx[0] = 0; mx[1] = 0; mx[2] = 0; }
};
struct Model_5AC890_005AC890 : Unk_5AC890_005AC890 {
    virtual void s3_005AC890(); virtual void s4_005AC890(); virtual void s5_005AC890(); virtual void s6_005AC890();
    virtual void GetBounds(Box_5AC890_005AC890 *);
};
struct Y_5AC890_005AC890 : virtual Unk_5AC890_005AC890 {
    virtual void y0_005AC890();
};
template <class T> struct Ref_5AC890_005AC890 {
    T *p;
    Ref_5AC890_005AC890() : p(0) {}
    Ref_5AC890_005AC890(const Ref_5AC890_005AC890 &o) : p(o.p) { if (p) p->AddRef(); }
    ~Ref_5AC890_005AC890() { if (p) p->Release(); }
    void **AsPPVoid() { return (void **)&p; }
    Ref_5AC890_005AC890 &operator=(T *n)
    {
        T *old = p;
        if (n != old) {
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
        return *this;
    }
    Ref_5AC890_005AC890 &operator=(const Ref_5AC890_005AC890 &o)
    {
        if (&o != this) *this = o.p;
        return *this;
    }
};
__forceinline Ref_5AC890_005AC890<Y_5AC890_005AC890> GetY_5AC890_005AC890(Model_5AC890_005AC890 *m)
{
    Ref_5AC890_005AC890<Y_5AC890_005AC890> y;
    m->QueryInterface(0xa818edd8, y.AsPPVoid());
    return y;
}
struct Holder_5AC890_005AC890 {
    void SetModel(Model_5AC890_005AC890 *m);
    char pad0[0x220];
    Ref_5AC890_005AC890<Model_5AC890_005AC890> model;
    Ref_5AC890_005AC890<Y_5AC890_005AC890> y;
    char pad228[0x274 - 0x228];
    float size;
};
#pragma code_seg(".text$005AC890")
void Holder_5AC890_005AC890::SetModel(Model_5AC890_005AC890 *m)
{
    model = m;
    y = GetY_5AC890_005AC890(m);
    Box_5AC890_005AC890 box;
    model.p->GetBounds(&box);
    V3_5AC890_005AC890 d;
    d.x = box.mx[0] - box.mn[0];
    d.y = box.mx[1] - box.mn[1];
    d.z = box.mx[2] - box.mn[2];
    if (d.x > d.y) {
        if (d.x > d.z)
            size = d.x;
        else
            size = d.z;
    } else {
        if (d.y > d.z)
            size = d.y;
        else
            size = d.z;
    }
}
#pragma code_seg()


