struct G189M_00477050 { virtual void p0()=0; virtual void p1()=0; virtual void p2()=0; virtual void p3()=0; virtual unsigned Id()=0; virtual void p5()=0; virtual void p6()=0; virtual void p7()=0; virtual void p8()=0; virtual int V24(int a)=0; virtual void p10()=0; virtual void p11()=0; virtual void p12()=0; virtual void p13()=0; virtual int V38()=0; virtual void p15()=0; virtual void p16()=0; virtual void p17()=0; virtual void p18()=0; virtual int V4c()=0; };
struct G189P_00477050 { char pad[4]; bool A_00475E20(int a); void B_00476EE0(int a); void C_00476FC0(int a); };
struct G189S_00477050 {
    char pad[0x1c]; int flag;
    bool DoMessage(G189M_00477050 *m);
};
#pragma code_seg(".text$00477050")
bool G189S_00477050::DoMessage(G189M_00477050 *m)
{
    int a_547;
    switch (m->Id())
    {
        case 0x66956814:
        return ((G189P_00477050 *)((char *)this - 4))->A_00475E20(m->V4c());
        case 0x66956817:
        if (flag == 0)
        {
            flag = 1;
        }
        break;
        case 0x89efa536:
        a_547 = m->V38();
        ((G189P_00477050 *)((char *)this - 4))->B_00476EE0(m->V24(a_547));
        return true;
        case 0x89efa537:
        int a_6 = m->V38();
        G189M_00477050 * c_7 = m;
        ((G189P_00477050 *)((char *)this - 4))->C_00476FC0(c_7->V24(a_6));
        break;
    }
    return true;
}
#pragma code_seg()
