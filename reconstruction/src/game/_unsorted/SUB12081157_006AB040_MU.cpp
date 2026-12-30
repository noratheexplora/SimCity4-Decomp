struct RC_006AB040 { virtual void a(); virtual void AddRef(); virtual void Release(); };
struct X6A_006AB040;
struct Map6A_006AB040 { X6A_006AB040 *&operator[](const unsigned long &k); };
struct Own6A_006AB040 : RC_006AB040 { char p[0x48]; Map6A_006AB040 m; X6A_006AB040 *FUN_006ab040(unsigned long id, unsigned char flag); };
struct Ptr6A_006AB040 {
    Own6A_006AB040 *p;
    Ptr6A_006AB040 &operator=(Own6A_006AB040 *o) {
        Own6A_006AB040 *old = p;
        if (o != old) {
            if (o) o->AddRef();
            p = o;
            if (old) old->Release();
        }
        return *this;
    }
};
struct X6A_006AB040 : RC_006AB040 {
    int p4; bool b8; char pad_0x9[0x54 - 9]; int id; char pad_0x58[4]; unsigned char flag; char pad_0x5d[3]; Ptr6A_006AB040 owner; char pad_0x64[4];
    X6A_006AB040();
};
#pragma code_seg(".text$006AB040")
X6A_006AB040 *Own6A_006AB040::FUN_006ab040(unsigned long id, unsigned char flag)
{
    X6A_006AB040 *x = new X6A_006AB040;
    x->AddRef();
    if (!x->b8) x->b8 = true;
    x->id = id;
    x->owner = this;
    x->flag = flag;
    m[id] = x;
    return x;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
