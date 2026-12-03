// d26 draft batch: 0x42E3B0-0x4302E0
typedef unsigned int uint32_t;
void *__cdecl d26New_5E55E0(unsigned int n);   // 0x5E55E0
struct d26Rf_0042E410 { virtual void f0(); virtual void AddRef(); virtual void Release(); };
struct d26Rc2_0042E410 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Dtor10(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void Fn34(int a); int pad[3]; int rc; int Rel_42E410(); };
struct d26Slot_0042E410 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual int Id(); };
struct d26Sh_0042E410 { char pad[0x14]; d26Slot_0042E410 *slots[5]; d26Slot_0042E410 *Find_42EB60(int id); };
struct d26Sa_0042E410 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(uint32_t clsid, uint32_t iid, void *out); };
d26Sa_0042E410 *__cdecl d26GetSrv_8793EC();   // 0x8793EC
struct d26Hd_0042E410 { void *p; d26Hd_0042E410 *Ctor_4302E0(); };
void *__cdecl d26Ctor_42FA70(void *p);    // 0x42FA70
void __cdecl d26Elem_42FB40(void *p);     // 0x42FB40

#pragma code_seg()

#pragma code_seg(".text$0042E410")
int d26Rc2_0042E410::Rel_42E410()
{
    if (1 < rc) {
        rc = rc - 1;
        return rc;
    }
    Dtor10();
    Fn34(1);
    return 0;
}
#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()
