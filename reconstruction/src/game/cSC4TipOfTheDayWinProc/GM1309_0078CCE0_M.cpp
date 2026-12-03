//@@block 0078CCE0
struct G87_Cb_0078CCE0 { virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void Reg_0078CCE0(void *fn, int x); };
struct G87_Rel_0078CCE0 { virtual void v0(); virtual void v1(); virtual void Release_0078CCE0(); };
struct G87_Mgr_0078CCE0 { virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15(); virtual void m16(); virtual void m17(); virtual G87_Cb_0078CCE0 *QI_0078CCE0(G87_Cb_0078CCE0 **out, unsigned id); };
extern G87_Mgr_0078CCE0 *DAT_00b43ca8;
extern char DAT_00b4dfd1, DAT_00b4dfd2, DAT_00b4dfd3;
void G87_Fn_0078CB40();
struct G87_C_0078CCE0 { char E_0078CCE0(); };
#pragma code_seg(".text$0078CCE0")
char G87_C_0078CCE0::E_0078CCE0()
{
    if (!DAT_00b4dfd1 && !DAT_00b4dfd3)
    {
        DAT_00b4dfd2 = DAT_00b4dfd3 = 1;
        G87_Mgr_0078CCE0 * c_30 = DAT_00b43ca8;
        if (c_30)
        {
            G87_Cb_0078CCE0 *p = 0;
            if (c_30->QI_0078CCE0(&p, 0x6534284a))
            {
                p->Reg_0078CCE0((void *)G87_Fn_0078CB40, 0);
                ((G87_Rel_0078CCE0 *)p)->Release_0078CCE0();
            }
        }
        DAT_00b4dfd2 = 0;
    }
    return DAT_00b4dfd1;
}
#pragma code_seg()




