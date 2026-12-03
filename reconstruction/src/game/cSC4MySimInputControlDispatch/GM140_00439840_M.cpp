struct G140P_Ref_00439840 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G140P_Cur_00439840 { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual void x5(); virtual void x6(); virtual void x7(); virtual void x8(); virtual void x9(); virtual void Deactivate(); };
struct G140P_Disp_00439840 { char p[0x7c]; G140P_Cur_00439840 *cur; bool SetNewMySim_00439840(G140P_Cur_00439840 *n); };
#pragma code_seg(".text$00439840")
bool G140P_Disp_00439840::SetNewMySim_00439840(G140P_Cur_00439840 *n)
{
    if (n != cur) {
        cur->Deactivate();
        G140P_Cur_00439840 *old = cur;
        if (n != old) {
            if (n) ((G140P_Ref_00439840 *)n)->AddRef();
            cur = n;
            if (old) ((G140P_Ref_00439840 *)old)->Release();
        }
    }
    return true;
}
#pragma code_seg()
