//@@block 0079E9E0
struct R1319j_0079E9E0 { virtual void s0_0079E9E0(); virtual void AddRef(); virtual void Release(); };
struct M1319j_0079E9E0 { virtual void s0_0079E9E0(); virtual void s1(); virtual void s2(); virtual void s3_0079E9E0(); virtual void s4_0079E9E0(); virtual void s5_0079E9E0(); virtual void s6_0079E9E0(); virtual void s7_0079E9E0(); virtual void s8_0079E9E0(); virtual void s9_0079E9E0(); virtual void s10_0079E9E0(); virtual void s11_0079E9E0(); virtual void s12_0079E9E0(); virtual void s13_0079E9E0(); virtual void s14_0079E9E0(); virtual void s15_0079E9E0(); virtual void s16_0079E9E0(); virtual void s17_0079E9E0(); virtual R1319j_0079E9E0 *Get48_0079E9E0(); virtual R1319j_0079E9E0 *Get4c(); };
M1319j_0079E9E0 *__cdecl FUN_00602680_0079E9E0();
struct C1319j_0079E9E0 { char pad[0x28]; R1319j_0079E9E0 *p; void Set(bool on); };
#pragma code_seg(".text$0079E9E0")
void C1319j_0079E9E0::Set(bool on)
{
    if (!on) {
        R1319j_0079E9E0 *q = p;
        if (q) { p = 0; q->Release(); }
        return;
    }
    R1319j_0079E9E0 *n = FUN_00602680_0079E9E0()->Get4c();
    R1319j_0079E9E0 *old = p;
    if (n != old) {
        if (n) n->AddRef();
        p = n;
        if (old) old->Release();
    }
}
#pragma code_seg()



