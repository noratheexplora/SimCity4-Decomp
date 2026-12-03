struct G143R_007C3090 { virtual void v0(); virtual void v1(); virtual void Rel(); };
extern char DAT_00b4e1e0;
extern G143R_007C3090 *DAT_00b4e1ec;
extern G143R_007C3090 *DAT_00b4e1f0;
extern G143R_007C3090 *DAT_00b4e1f4;
void G143S_007C2910();
#pragma code_seg(".text$007C3090")
bool G143X_007C3090()
{
    if (DAT_00b4e1e0) {
        DAT_00b4e1e0 = 0;
        if (DAT_00b4e1ec) {
            G143S_007C2910();
            DAT_00b4e1ec->Rel();
            DAT_00b4e1ec = 0;
        }
        if (DAT_00b4e1f0) {
            DAT_00b4e1f0->Rel();
            DAT_00b4e1f0 = 0;
        }
        if (DAT_00b4e1f4) {
            DAT_00b4e1f4->Rel();
            DAT_00b4e1f4 = 0;
        }
    }
    return true;
}
#pragma code_seg()
