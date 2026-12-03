template<class T> inline void Swap54_007754B0(T &a, T &b) { T t = a; a = b; b = t; }
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PickSimWinProc_00ab5260_VT_007754B0 {        // vtable 00ab5260, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_007754B0(int, int);   // +0x0
    virtual int slot1_007754B0();   // +0x4
    virtual int slot2_007754B0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4PickSimWinProc_00ab5270_VT_007754B0 {        // vtable 00ab5270, 5 slots (OpenSC4 ABI tables)
    virtual int slot0_007754B0(int, int);   // +0x0
    virtual int slot1_007754B0();   // +0x4
    virtual int slot2_007754B0();   // +0x8
    virtual int DoWinProcMessage_007754B0(int, int);   // +0xc
    virtual int DoWinMsg_007754B0(int, int, int, int, int);   // +0x10
};
struct cIGZString_VT_007754B0 {        // interface, 28 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int slot2_007754B0();   // +0x8
    virtual int FromChar(int, int);   // +0xc
    virtual int FromChar_4_007754B0(int);   // +0x10
    virtual int ToChar();   // +0x14
    virtual int ToChar_6_007754B0();   // +0x18
    virtual int Strlen();   // +0x1c
    virtual int IsEqual(int, int, int);   // +0x20
    virtual int Release();   // +0x24
    virtual int IsEqual_10_007754B0(int, int);   // +0x28
    virtual int CompareTo(int, int, int);   // +0x2c
    virtual int CompareTo_12_007754B0(int, int);   // +0x30
    virtual int slot13_007754B0(int);   // +0x34
    virtual int Copy(int);   // +0x38
    virtual int Resize(int);   // +0x3c
    virtual int Append(int);   // +0x40
    virtual int Append_17_007754B0(int, int);   // +0x44
    virtual int Insert(int, int);   // +0x48
    virtual int Insert_19_007754B0(int, int, int);   // +0x4c
    virtual int Replace(int, int);   // +0x50
    virtual int Replace_21_007754B0(int, int, int);   // +0x54
    virtual int Erase(int, int);   // +0x58
    virtual int Find(int, int, int);   // +0x5c
    virtual int Find_24_007754B0(int, int, int);   // +0x60
    virtual int RFind(int, int, int);   // +0x64
    virtual int RFind_26_007754B0(int, int, int);   // +0x68
    virtual int Sprintf();   // +0x6c
};
// ---- end generated types ----
//@@block 007754B0
#define WP_(a,b) a##b
#define WP(a,b) WP_(a,b)
#define W1 virtual void WP(wslot,__COUNTER__)();
#define W4 W1 W1 W1 W1
#define W16 W4 W4 W4 W4
struct cIGZString_54B0_007754B0;
struct Collator_54B0_007754B0 { W16 W4 W1 W1 virtual int Compare(const cIGZString_54B0_007754B0 *, const cIGZString_54B0_007754B0 *, int); };
struct cIGZLanguageManager_54B0_007754B0 { W16 W16 W4 W1 W1 virtual Collator_54B0_007754B0 *GetCollator(int); };
struct cIGZCOM_54B0_007754B0 { W4 W1 virtual bool GetSystemService(unsigned int, unsigned int, void **); };
cIGZCOM_54B0_007754B0 *RZGetFramework_54B0_007754B0();
struct cRZSysServPtr_54B0_007754B0 {
    cIGZLanguageManager_54B0_007754B0 *p;
    __forceinline cRZSysServPtr_54B0_007754B0() : p(0) {
        cIGZCOM_54B0_007754B0 *c = RZGetFramework_54B0_007754B0();
        if (c)
            c->GetSystemService(0x441e5070, 0x54b7d5, (void **)&p);
    }
    ~cRZSysServPtr_54B0_007754B0();
    cIGZLanguageManager_54B0_007754B0 *operator->() const { return p; }
};
struct Sim_54B0_007754B0 { char pad[0x18]; char name[0x30 - 0x18]; };
struct cSC4PickSimWinProc_007754B0 {
    char pad[0x13];
    int *order;
    char pad2[0x3c - 0x18];
    int setup;
    int count;
    char pad3[0x50 - 0x44];
    Sim_54B0_007754B0 *sims;
    void SetupPickSims_007754B0(int);
    void SortByName(bool ascending);
};
#pragma code_seg(".text$007754B0")
void cSC4PickSimWinProc_007754B0::SortByName(bool ascending)
{
    cRZSysServPtr_54B0_007754B0 lm;
    Collator_54B0_007754B0 *col = lm->GetCollator(0);
    for (int n = count; n > 0; n--)
    {
        for (int i = 1; i < n; i++)
        {
            Sim_54B0_007754B0 * c_86 = sims;
            int r = col->Compare((const cIGZString_54B0_007754B0 *)c_86[order[i]].name, (const cIGZString_54B0_007754B0 *)c_86[order[i - 1]].name, 0);
            if (!(ascending && r >= 0 || !ascending && r <= 0)) // KEEP-WORSE
            {
                Swap54_007754B0(order[i], order[i - 1]);
            }
        }
    }
    SetupPickSims_007754B0(setup);
}
#pragma code_seg()




// submitted: wave1-d; model claude-opus-5-5
