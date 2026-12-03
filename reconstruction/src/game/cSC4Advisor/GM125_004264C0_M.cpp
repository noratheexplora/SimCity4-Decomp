struct G125Sim_004264C0 { int GetSimTime(); };
struct G125Disp_004264C0 { int GetCurrentDestination(); };
struct G125Rel_004264C0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G125Loc_004264C0 {
    G125Rel_004264C0 *p;
    char pad[0x18];
    char flag;
    char pad9[0x27 - 0x1d + 1];
    G125Loc_004264C0(int);
};
struct G125My_004264C0 {
    char pad[0x20c];
    G125Disp_004264C0 *disp;
    char pad2[0x244 - 0x210];
    char f244;
    char f245;
    char pad3[2];
    G125Sim_004264C0 *sim;
    bool Pylon(G125Loc_004264C0 *);
    void Destroy();
    bool F();
};
#pragma code_seg(".text$004264C0")
bool G125My_004264C0::F()
{
    if (f244 && !f245 && disp) {
        if (sim && ((G125Sim_004264C0*)disp)->GetSimTime() == 2) {
            G125Loc_004264C0 loc(disp->GetCurrentDestination());
            if (!Pylon(&loc) || !loc.flag)
                Destroy();
            if (loc.p) loc.p->Release();
        } else {
            Destroy();
        }
    }
    f244 = 0;
    return true;
}
#pragma code_seg()
