void *__cdecl G159_Alloc_009133da(int n);
struct G159_M_005CBD20 {
    virtual void m0(); virtual void AddRef(); virtual void Release(); virtual void m3(); virtual void m4();
    virtual void A14(int); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10();  virtual void A2C(int); virtual void r12(); virtual void r13(); virtual void r14(); virtual void r15(); virtual void r16(); virtual void r17(); virtual void r18(); virtual void r19(); virtual void r20(); virtual void r21(); virtual void r22(); virtual void r23(); virtual void r24(); virtual void r25(); virtual void r26(); virtual void r27(); virtual void r28(); virtual void r29(); virtual void r30(); virtual void r31(); virtual void r32();  virtual void A84(void*);
    G159_M_005CBD20 *Ctor_009134d6();
};
struct G159_Sv_005CBD20 { virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3();  virtual void Post(G159_M_005CBD20*, int); };
extern G159_Sv_005CBD20 *DAT_00b43ccc;
struct G159_S_005CBD20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void* A0C();
    void F(int a, unsigned char b);
};
#pragma code_seg(".text$005CBD20")
void G159_S_005CBD20::F(int a, unsigned char b)
{
    void *m = G159_Alloc_009133da(0x2c);
    G159_M_005CBD20 *msg = m ? ((G159_M_005CBD20 *)m)->Ctor_009134d6() : 0;
    if (msg) {
        msg->AddRef();
        msg->A14(a);
        msg->A84(A0C());
        msg->A2C(b);
        DAT_00b43ccc->Post(msg, 0);
        msg->Release();
    }
}
#pragma code_seg()
