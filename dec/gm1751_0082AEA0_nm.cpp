// NM 0082AEA0: semantics fixed (draft: case 1 lacked AddRef, next at 0x10); remains: cl tail-merges the identical case 1 / 0x20732180 bodies (original keeps both, eax vs edx); 107 vs 118 B
struct N { virtual bool QI(unsigned, void **); };
struct U_82AEA0 { virtual bool QI(unsigned id, void **out) = 0; virtual void AddRef() = 0; };
struct B0_82AEA0 : U_82AEA0 { int a, b; };
struct B1_82AEA0 { virtual void f0(); int c; };
struct T : B0_82AEA0, B1_82AEA0 {
    bool QI(unsigned id, void **out);
    void AddRef();
    N *next;
};
#pragma code_seg(".text$0082AEA0")
bool T::QI(unsigned id, void **out)
{
    switch (id)
    {
    case 0xab300b2b:
        *out = static_cast<B1_82AEA0 *>(this);
        AddRef();
        return true;
    case 0x20732180:
        *out = static_cast<B0_82AEA0 *>(this);
        AddRef();
        return true;
    case 1:
        *out = static_cast<U_82AEA0 *>(this);
        AddRef();
        return true;
    }
    N *n = next;
    if (n)
        return n->QI(id, out);
    return false;
}
#pragma code_seg()
