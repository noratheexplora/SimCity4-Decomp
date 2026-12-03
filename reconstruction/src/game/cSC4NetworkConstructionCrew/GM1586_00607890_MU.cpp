// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkConstructionCrew_VT_00607890 {        // vtable 00aa74ac, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init(int, int, int, int, int, int);   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int StaticInit_00607890();   // +0x18
    virtual int StaticShutdown_00607890();   // +0x1c
};
// ---- end generated types ----
//@@block 00607890
#include <list>
struct G1519Ob_00607890_00607890 {
    virtual void v00_00607890(); virtual void AddRef(); virtual void v08_00607890(); virtual void v0c_00607890(); virtual void v10_00607890(); virtual void v14_00607890(); virtual void v18_00607890(); virtual void v1c_00607890();
    virtual void v20_00607890(); virtual void v24_00607890(); virtual void v28_00607890(); virtual void v2c_00607890(); virtual unsigned v30(); virtual void v34_00607890(); virtual void v38_00607890(); virtual void v3c_00607890();
    virtual void v40_00607890(); virtual void v44_00607890(); virtual void v48_00607890(); virtual void v4c_00607890(); virtual void v50_00607890(); virtual void v54_00607890(); virtual void v58_00607890(); virtual void v5c_00607890();
    virtual void v60_00607890(); virtual void v64_00607890(); virtual void v68_00607890(); virtual void v6c_00607890(); virtual void v70_00607890(); virtual void v74_00607890(); virtual void v78_00607890(); virtual void v7c_00607890();
    virtual void v80_00607890(); virtual void v84_00607890(); virtual void v88_00607890(); virtual void v8c_00607890(); virtual void v90_00607890(); virtual void v94_00607890(); virtual void v98_00607890(); virtual void v9c_00607890();
    virtual void va0_00607890(); virtual void va4_00607890(); virtual void va8_00607890(); virtual void vac_00607890(); virtual void vb0_00607890(); virtual void vb4_00607890(); virtual void vb8_00607890(); virtual void vbc_00607890();
    virtual void *vc0();
};
struct G1519Eff_00607890_00607890;
struct G1519Cr_00607890_00607890 {
    char pad[8];
    G1519Ob_00607890_00607890 *lead;
    G1519Eff_00607890_00607890 *effect;
    char pad10[0x1c - 0x10];
    std::list<G1519Ob_00607890_00607890 *> vehicles;
    char pad20[0x38 - 0x20];
    bool b38;
    char pad39[3];
    int m3c;
};
struct G1519NCC_00607890_00607890 {
    char pad[0x18];
    int m18;
    G1519Eff_00607890_00607890 *CreateParticles_00607890(G1519Ob_00607890_00607890 *o);
    void CreateAutomata_00607890(G1519Cr_00607890_00607890 *c);
    void Send_00607890(unsigned msg, void *a, unsigned b, unsigned c);
    void PlaceLeadVehicle_00607890(std::list<G1519Ob_00607890_00607890 *> *l, G1519Ob_00607890_00607890 *o, int *p, bool b);
    void CreateCrewEffect(G1519Cr_00607890_00607890 *c);
};
#pragma code_seg(".text$00607890")
void G1519NCC_00607890_00607890::CreateCrewEffect(G1519Cr_00607890_00607890 *c)
{
    if (!c->vehicles.empty())
    {
        c->lead = c->vehicles.front();
        if (c->lead)
        {
            c->lead->AddRef();
            c->effect = CreateParticles_00607890(c->lead);
            CreateAutomata_00607890(c);
            if (m18)
            {
                Send_00607890(0x89f10866, c->lead->vc0(), 1, c->lead->v30());
            }
            PlaceLeadVehicle_00607890(&c->vehicles, c->lead, &c->m3c, c->b38);
        }
    }
}
#pragma code_seg()



