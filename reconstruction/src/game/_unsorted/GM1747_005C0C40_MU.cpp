struct IU_G1747_005C0C40 { virtual void f0_005C0C40(); virtual void AddRef(); virtual void Release(); };
struct CS_G1747_005C0C40 { virtual void f0_005C0C40(); virtual void Lock(); virtual void Unlock(); };
struct Own_G1747_005C0C40 { char pad[0x10]; CS_G1747_005C0C40 cs; };
//@DECL
struct S5C0_G1747_005C0C40 {
    char pad[0x1c];
    IU_G1747_005C0C40 *m1c;
    char pad2[0x28 - 0x20];
    Own_G1747_005C0C40 *m28;
    void Set(IU_G1747_005C0C40 *p);
};
#pragma code_seg(".text$005C0C40")
void S5C0_G1747_005C0C40::Set(IU_G1747_005C0C40 *p)
{
    Own_G1747_005C0C40 *o = m28;
    o->cs.Lock();
    if (p != m1c)
    {
        if (p) p->AddRef();
        if (m1c) m1c->Release();
        m1c = p;
    }
    o->cs.Unlock();

}
#pragma code_seg()
