struct G189A_004C8BC0 { virtual void p0()=0; virtual void p1()=0; virtual void p2()=0; virtual void p3()=0; virtual void p4()=0; virtual void p5()=0; virtual void p6()=0; virtual void p7()=0; virtual void Get(int *o)=0; };
struct G189B_004C8BC0 { virtual void p0()=0; virtual void p1()=0; virtual void p2()=0; virtual void p3()=0; virtual void p4()=0; virtual void p5()=0; virtual void p6()=0; virtual void p7()=0; virtual void p8()=0; virtual void p9()=0; virtual void p10()=0; virtual void p11()=0; virtual void p12()=0; virtual void p13()=0; virtual void p14()=0; virtual void p15()=0; virtual void p16()=0; virtual void p17()=0; virtual void p18()=0; virtual void p19()=0; virtual void p20()=0; virtual void p21()=0; virtual void p22()=0; virtual void p23()=0; virtual void p24()=0; virtual void p25()=0; virtual void p26()=0; virtual void p27()=0; virtual void p28()=0; virtual void p29()=0; virtual void p30()=0; virtual void p31()=0; virtual void p32()=0; virtual void p33()=0; virtual void p34()=0; virtual void p35()=0; virtual void p36()=0; virtual void p37()=0; virtual void p38()=0; virtual void p39()=0; virtual void p40()=0; virtual void p41()=0; virtual void p42()=0; virtual void p43()=0; virtual void p44()=0; virtual void p45()=0; virtual void p46()=0; virtual void p47()=0; virtual void p48()=0; virtual void p49()=0; virtual void p50()=0; virtual void p51()=0; virtual void p52()=0; virtual void p53()=0; virtual void p54()=0; virtual void p55()=0; virtual void p56()=0; virtual void p57()=0; virtual void p58()=0; virtual void p59()=0; virtual void p60()=0; virtual void p61()=0; virtual void p62()=0; virtual void p63()=0; virtual void p64()=0; virtual void p65()=0; virtual void p66()=0; virtual void p67()=0; virtual void p68()=0; virtual void p69()=0; virtual void p70()=0; virtual void p71()=0; virtual void p72()=0; virtual void p73()=0; virtual void p74()=0; virtual void p75()=0; virtual void p76()=0; virtual void p77()=0; virtual void p78()=0; virtual void p79()=0; virtual void p80()=0; virtual void p81()=0; virtual void p82()=0; virtual void p83()=0; virtual void p84()=0; virtual void p85()=0; virtual void p86()=0; virtual void p87()=0; virtual void p88()=0; virtual void p89()=0; virtual void p90()=0; virtual void p91()=0; virtual void p92()=0; virtual void p93()=0; virtual void p94()=0; virtual void Q(int a,int b,int *p,int *q)=0; };
struct G189C_004C8BC0 { virtual void p0()=0; virtual void p1()=0; virtual void p2()=0; virtual void p3()=0; virtual void p4()=0; virtual void p5()=0; virtual void p6()=0; virtual void p7()=0; virtual void p8()=0; virtual void p9()=0; virtual void p10()=0; virtual void p11()=0; virtual void p12()=0; virtual void p13()=0; virtual void p14()=0; virtual void p15()=0; virtual void p16()=0; virtual void p17()=0; virtual void p18()=0; virtual void p19()=0; virtual void p20()=0; virtual void p21()=0; virtual void p22()=0; virtual void p23()=0; virtual void p24()=0; virtual void p25()=0; virtual void p26()=0; virtual void p27()=0; virtual void p28()=0; virtual void p29()=0; virtual void p30()=0; virtual void p31()=0; virtual void p32()=0; virtual void p33()=0; virtual void p34()=0; virtual unsigned char R(int p,int f,int *q)=0; };
extern G189B_004C8BC0 *DAT_00b43cec;
extern G189C_004C8BC0 *DAT_00b43da8;
int FUN_004c6bf0(int,int,int);
#pragma code_seg(".text$004C8BC0")
unsigned char FUN_004c8bc0(int p1, int p2, int p3, G189A_004C8BC0 *p4)
{
    int v[8]; int P;
    if ((char)p3) {
        v[5] = 0;
        p4->Get(&v[0]);
        DAT_00b43cec->Q(v[0], v[2], &P, &p3);
        if (DAT_00b43da8->R(P, p3, &v[3])) return FUN_004c6bf0(p1, p2, v[6]);
        return 0;
    }
    return 1;
}
#pragma code_seg()
#pragma code_seg(".text$004C8C50")
unsigned char FUN_004c8c50(int p1, int p2, int p3, G189A_004C8BC0 *p4)
{
    int v[8]; int P;
    if ((char)p3) {
        v[5] = 0;
        p4->Get(&v[0]);
        DAT_00b43cec->Q(v[0], v[2], &P, &p3);
        if (DAT_00b43da8->R(P, p3, &v[3])) return FUN_004c6bf0(p1, p2, v[4]);
        return 0;
    }
    return 1;
}
#pragma code_seg()
