struct G129_L_0074FDC0 { virtual void v0(); virtual void v1(); virtual void Release();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void S7(void (__cdecl *cb)(), int a);
};
struct G129_O_0074FDC0 {
    virtual void v0(); virtual void AddRef(); virtual void Release();
    int pad[1];
    int f8;
    G129_O_0074FDC0* Ctor(unsigned a, unsigned b);
};
struct G129_M_0074FDC0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual int S17(G129_L_0074FDC0** o, int* p);
};
extern G129_M_0074FDC0* DAT_00b4bc40;
void __cdecl G129_Init_0074FB60();
void* __cdecl G129_Alloc_005E55E0(unsigned n);
void __cdecl G129_Cb_0074FC70();
#pragma code_seg(".text$0074FDC0")
void G129_F_0074FDC0()
{
    if (DAT_00b4bc40) {
        G129_Init_0074FB60();
        G129_L_0074FDC0* l = 0;
        void* m = G129_Alloc_005E55E0(0x14);
        G129_O_0074FDC0* o = m ? ((G129_O_0074FDC0*)m)->Ctor(0x6534284a, 0x6a01fc2a) : 0;
        o->AddRef();
        if (DAT_00b4bc40->S17(&l, &o->f8)) {
            l->S7(G129_Cb_0074FC70, 0);
            l->Release();
        }
        o->Release();
    }
}
#pragma code_seg()
