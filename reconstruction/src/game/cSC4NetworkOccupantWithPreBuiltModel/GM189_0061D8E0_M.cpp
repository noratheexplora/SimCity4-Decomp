struct G189S_0061D8E0 { virtual void p0()=0; virtual void p1()=0; virtual void p2()=0; virtual void p3()=0; virtual void p4()=0; virtual void Put8(unsigned char n)=0; virtual void p6()=0; virtual void Put16(unsigned short n)=0; virtual void p8()=0; virtual void Put32(int n)=0; virtual void p10()=0; virtual void p11()=0; virtual void PutD(int n)=0; virtual void p13()=0; virtual void p14()=0; virtual void p15()=0; virtual void p16()=0; virtual void p17()=0; virtual bool IsOk()=0; };
struct G189A_0061D8E0 {
    char pad[0x170]; int d170, d174, d178; char pad2[0x194 - 0x17c]; int d194, d198, d19c, d1a0, d1a4, d1a8; unsigned char b1ac;
    bool Pre_0061A190(G189S_0061D8E0 *s);
    bool Write(G189S_0061D8E0 *s);
};
#pragma code_seg(".text$0061D8E0")
bool G189A_0061D8E0::Write(G189S_0061D8E0 *s)
{
    s->Put16(4);
    if (Pre_0061A190(s)) {
        s->PutD(d170);
        s->PutD(d174);
        s->PutD(d178);
        s->Put32(d1a8);
        s->Put8(b1ac);
        s->Put32(d194);
        if (d194) {
            s->PutD(d198);
            s->PutD(d19c);
            s->PutD(d1a0);
            s->PutD(d1a4);
        }
    }
    return !s->IsOk();
}
#pragma code_seg()
