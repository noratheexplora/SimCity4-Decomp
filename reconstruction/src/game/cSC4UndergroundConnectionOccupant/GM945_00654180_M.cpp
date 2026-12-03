//@@block 00654180
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4UndergroundConnectionOccupant_00aaa7c0_VT {        // vtable 00aaa7c0, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int HasProperty(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4UndergroundConnectionOccupant_00aaa824_VT {        // vtable 00aaa824, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
struct G165_M_00654180 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void S14(unsigned a); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void S30(void *a); virtual void v13(); virtual void v14(); virtual void v15(); virtual void S40(int a); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void S54(int a); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void S68(int a); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void S84(void *a); };
struct G165_O_00654180 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual int G1c(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual unsigned char G80(int a); };
struct G165_D_00654180 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Post(void *m, int a); };
extern G165_D_00654180 *DAT_00b23194;
extern G165_D_00654180 *DAT_00b43ccc;
void __stdcall G165_Pre_00654180(int a, int b);
void *__cdecl G165_New_00654180(unsigned n);
struct G165_Mem_00654180 { G165_M_00654180 *Ctor(); };
struct G165_T_00654180 {
    void Post(int id, int arg);
};
#pragma code_seg(".text$00654180")
void G165_T_00654180::Post(int id, int arg)
{
    G165_Pre_00654180(id, arg);
    if (id == -0x6610eebe || id == -0x6610eebd) {
        if (!DAT_00b23194) DAT_00b23194 = DAT_00b43ccc;
        G165_Mem_00654180 *mem = (G165_Mem_00654180 *)G165_New_00654180(0x2c);
        G165_M_00654180 *m = mem ? mem->Ctor() : 0;
        if (mem && m) m->AddRef();
        G165_O_00654180 *o = (G165_O_00654180 *)this;
        m->S14(id == -0x6610eebe ? 0x8b87a974u : 0x8b87a975u);
        m->S30(this);
        m->S84(this);
        m->S40(o->G80(4));
        m->S54(o->G1c());
        m->S68(arg);
        DAT_00b23194->Post(m, 0);
        m->Release();
    }
}
#pragma code_seg()




