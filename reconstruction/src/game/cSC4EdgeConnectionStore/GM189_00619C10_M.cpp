struct G189S_00619C10 { virtual void p0()=0; virtual void p1()=0; virtual void p2()=0; virtual void p3()=0; virtual void p4()=0; virtual void Put8(unsigned char n)=0; virtual void p6()=0; virtual void Put16(unsigned short n)=0; virtual void p8()=0; virtual void Put32(int n)=0; virtual void p10()=0; virtual void p11()=0; virtual void p12()=0; virtual void p13()=0; virtual void p14()=0; virtual void p15()=0; virtual void p16()=0; virtual void p17()=0; virtual bool IsOk()=0; };
struct G189E_00619C10 { unsigned char b; char pad[3]; int d; };
struct G189A_00619C10 {
    unsigned char n; char p1[3]; unsigned char b4; char p5[3]; int d8; G189E_00619C10 *arr;
    bool Write(G189S_00619C10 *s);
};
#pragma code_seg(".text$00619C10")
bool G189A_00619C10::Write(G189S_00619C10 *s)
{
    s->Put16(2);
    s->Put8(n);
    s->Put8(b4);
    s->Put32(d8);
    for (unsigned char i = 0; i < n; i++) {
        s->Put8(arr[i].b);
        s->Put32(arr[i].d);
    }
    return !s->IsOk();
}
#pragma code_seg()
