//@@block 00650140
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct cIEx_00650140 { V1 V1 virtual void Release(); };
struct cISub24_00650140 { V1 V1 V1 virtual void SetExemplar(cIEx_00650140 *e); };
struct cISub8_00650140 { V4 V4 V1 virtual void SetPosition(void *pos); };
struct Occ_00650140 {
    V1 virtual void AddRef(); V4 V4 V4 virtual void SetVis(bool v); virtual void Init(cIEx_00650140 *e, unsigned dir);
    char pad04[0xb4];
    unsigned fb8;
    Occ_00650140 *Ctor_0064db30(int a);
};
struct Pole_00650140 { int f0; int x; int z; int fc; Occ_00650140 *occ; bool f14; unsigned char dir; };
extern unsigned DAT_00b467b0_00650140[];
char __cdecl FUN_0064ffe0_00650140(int x, int z, Occ_00650140 **out);
void * __cdecl FUN_006499d0_00650140(unsigned n);
struct Pt3_00650140 { float x, y, z; };
struct cSC4PowerLineTool_00650140 {
    char pad[0x50]; bool f50;
    cIEx_00650140 *GetEx_006244b0_00650140(unsigned id, int f);
    void ComputePos_0064efe0_00650140(int x, int z, Pt3_00650140 *out);
    void CreatePowerPole(Pole_00650140 *pp);
};
#pragma code_seg(".text$00650140")
void cSC4PowerLineTool_00650140::CreatePowerPole(Pole_00650140 *pp)
{
    unsigned dir = pp->dir;
    Occ_00650140 *occ;
    if (FUN_0064ffe0_00650140(pp->x, pp->z, &occ))
    {
        pp->occ = occ;
        dir |= occ->fb8;
        cIEx_00650140 *ex = GetEx_006244b0_00650140(DAT_00b467b0_00650140[dir], 0);
        if (ex)
        {
            ((cISub24_00650140 *)((char *)pp->occ + 0x24))->SetExemplar(ex);
            pp->f14 = false;
            ex->Release();
        }
    }
    else
    {
        void *mem = FUN_006499d0_00650140(0x124);
        Occ_00650140 *o = mem ? ((Occ_00650140 *)mem)->Ctor_0064db30(1) : 0;
        pp->occ = o;
        o->AddRef();
        pp->f14 = true;
        cIEx_00650140 *ex = GetEx_006244b0_00650140(DAT_00b467b0_00650140[dir], 0);
        if (ex)
        {
            pp->occ->Init(ex, dir);
            ex->Release();
        }
    }
    pp->occ->fb8 = dir;
    Pt3_00650140 pos;
    ComputePos_0064efe0_00650140(pp->x, pp->z, &pos);
    if (pp->occ)
    {
        ((cISub8_00650140 *)((char *)pp->occ + 8))->SetPosition(&pos);
        pp->occ->SetVis(!f50);
    }
}
#pragma code_seg()
