struct G140S_Obj_004BCE80 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void x3(); virtual void x4(); virtual void x5(); virtual void x6(); virtual void x7(); virtual void x8(); virtual void x9(); virtual void SetScale(float f); };
struct G140S_Tool_004BCE80 { char p[0x30]; G140S_Obj_004BCE80 *sel; void SetSelection_004BCE80(G140S_Obj_004BCE80 *n); };
#pragma code_seg(".text$004BCE80")
void G140S_Tool_004BCE80::SetSelection_004BCE80(G140S_Obj_004BCE80 *n)
{
    if (n != sel) {
        if (n) n->SetScale(0.7f);
        if (sel) sel->SetScale(0.5f);
        G140S_Obj_004BCE80 *old = sel;
        if (n != old) {
            if (n) n->AddRef();
            sel = n;
            if (old) old->Release();
        }
    }
}
#pragma code_seg()
