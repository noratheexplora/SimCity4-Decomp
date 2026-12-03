struct G126P_004965F0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual bool Has_004965F0(unsigned id); };
struct G126Q_004965F0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual G126P_004965F0 *Get_004965F0(); };
#pragma code_seg(".text$004965F0")
bool G126Fn_004965F0(G126Q_004965F0 *q)
{
    G126P_004965F0 *p = q->Get_004965F0();
    if (p->Has_004965F0(0xe9822d62)) return false;
    return p->Has_004965F0(0x27812821) || p->Has_004965F0(0x27812820) || p->Has_004965F0(0x27812822) || p->Has_004965F0(0x27812823) || p->Has_004965F0(0x27812824);
}
#pragma code_seg()
