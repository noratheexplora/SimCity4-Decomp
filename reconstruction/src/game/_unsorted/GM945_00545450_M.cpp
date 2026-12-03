//@@block 00545450
struct G197U_00545450 { virtual void d0(); virtual void d1(); virtual void Release(); };
struct G197Msg_00545450 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual unsigned GetType(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual unsigned M24(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual unsigned M38(); virtual void M3C(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual G197U_00545450* M80(); };
struct G197Q_00545450 { virtual bool QI(unsigned id, G197U_00545450** out); };
struct G197Out_00545450 { char pad[0xc]; };
struct G197Sec_00545450;
struct G197Pri_00545450 { bool H_00544F30(G197U_00545450* p, unsigned a, unsigned b); };
struct G197Sec_00545450 {
    bool B_00506970(G197Msg_00545450* m);
    bool F(G197Msg_00545450* m);
};
#pragma code_seg(".text$00545450")
bool G197Sec_00545450::F(G197Msg_00545450* m)
{
    unsigned t = m->GetType();
    if (t == 0x230e27ac)
    {
        G197Msg_00545450* c_61 = m;
        c_61->M3C();
        c_61->M24();
        return false;
    }
    if (m->GetType() == 0xa9e3b6e2)
    {
        G197U_00545450* p = 0;
        G197Q_00545450* q = (G197Q_00545450*)m->M80();
        if (p)
        {
            G197U_00545450* t = p;
            p = 0;
            t->Release();
        }
        q->QI(0x26bb767e, &p);
        G197U_00545450* r = p;
        long a = m->M38();
        bool res = ((G197Pri_00545450*)((char*)this - 0xc))->H_00544F30(r, (m->M24()), a);
        if (p)
        {
            p->Release();
        }
        return res;
    }
    return B_00506970(m);
}
#pragma code_seg()




