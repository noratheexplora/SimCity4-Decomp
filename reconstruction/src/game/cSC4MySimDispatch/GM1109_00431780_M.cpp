//@@block 00431780
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4MySimDispatch_VT {        // vtable 00a857a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
struct G134Q_00431780 { virtual bool QI(unsigned id, void **out); virtual void AddRef(); virtual void Release(); };
struct G134C_00431780 {
    char pad0[0x40];
    unsigned f40;
    char pad1[4];
    unsigned f48;
    static bool Bit(unsigned v, int n) { return ((v >> n) & 1) != 0; }
    char pad2[0x10];
    G134Q_00431780 *f5c;
    char pad3[0xb8];
    void *f118;
    void *F();
};
#pragma code_seg(".text$00431780")
void *G134C_00431780::F()
{
    void *r;
    r = 0;
    unsigned fl = f48;
    if (!Bit(fl, 2) && Bit(fl, 8))
    {
        void * c_266 = f118;
        if (c_266)
        {
            r = c_266;
        }
        if (f40 == 3 || Bit(fl, 4))
        {
            if (f5c)
            {
                G134Q_00431780 *t = 0;
                void ** a_20 = (void **)&t;
                G134Q_00431780 * c_74 = f5c;
                if (!c_74->QI(0xc9b6d7d6, a_20))
                {
                    r = f5c;
                }
                if (t)
                {
                    t->Release();
                }
            }
        }
    }
    return r;
}
#pragma code_seg()










