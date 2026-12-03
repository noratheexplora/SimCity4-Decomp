//@@block 006484D0
extern "C" void *memmove(void *, const void *, unsigned);
typedef unsigned int u32_006484D0;
struct G97B_Base_006484D0 { virtual void v0_006484D0(); virtual u32_006484D0 AddRef(); bool QI_006484D0(u32_006484D0 id, void **out); };
struct G97B_006484D0_006484D0 : G97B_Base_006484D0 { bool QI2(u32_006484D0 id, void **out); };
struct G97B_Sub_006484D0 { virtual void v0_006484D0(); virtual u32_006484D0 AddRef(); };
struct G97B_00576E10_006484D0 { virtual void v0_006484D0(); virtual u32_006484D0 AddRef(); char pad[0x24-4]; int sub; bool QI2(u32_006484D0 id, void **out); bool Base(u32_006484D0 id, void **out); };
struct G97B_Rel_006484D0 { virtual void v0_006484D0(); virtual void v1_006484D0(); virtual void Release(); };
struct G97B_006F1080_006484D0 { char pad[0xa04]; G97B_Rel_006484D0 **b; G97B_Rel_006484D0 **e; void Rm_006484D0(G97B_Rel_006484D0 *p); G97B_Rel_006484D0 **Er_006484D0(G97B_Rel_006484D0 **it){ G97B_Rel_006484D0 **n = it+1; if (e != n) memmove(it, n, (char*)e-(char*)n); --e; return it;} };
struct G97B_00654140_006484D0 { void GetB(int *out); };
struct G97B_Prim_006484D0 { virtual void v0_006484D0(); virtual void v1_006484D0(); virtual void v2_006484D0(); virtual void v3(); virtual void v4();
 virtual void v5_006484D0(); virtual void v6_006484D0(); virtual void v7_006484D0(); virtual void v8_006484D0(); virtual void v9_006484D0(); virtual void V10_006484D0(int *a, int *b); };
struct G97B_Mid_006484D0 { virtual void a0_006484D0(); virtual void a1_006484D0(); virtual void a2(); virtual void a3_006484D0(); virtual void a4_006484D0(); virtual void a5_006484D0(); virtual void a6_006484D0(); virtual void a7_006484D0(); virtual void a8(); virtual void a9_006484D0(); virtual void a10_006484D0(); virtual void a11_006484D0(); virtual bool Get(u32_006484D0 id, float *out); };
struct G97B_006E0F60_006484D0 { char pad[12]; G97B_Mid_006484D0 m; float R_006484D0(u32_006484D0 id); };
extern "C" void *memmove(void *, const void *, unsigned);
#pragma code_seg(".text$006484D0")
bool G97B_006484D0_006484D0::QI2(u32_006484D0 id, void **out)
{
    if (id == 0x49c05b9f)
    {
        *out = this;
        AddRef();
        return true;
    }
    if (id == 0xa9764c8c)
    {
        *out = this;
        AddRef();
        return true;
    }
    return QI_006484D0(id, out);
}
#pragma code_seg()
