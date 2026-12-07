//@@block 0047ED90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
void __cdecl FUN_0090cf63_0047ED90(void *);
extern char PTR_00a80810_0047ED90;
struct StdStr_0047ED90 { char *b, *e, *cap; void FUN_004081d0(char *, char *, char *); };
struct cRZBase_0047ED90 {};
struct cRZString : cRZBase_0047ED90 {
    void *vp; StdStr_0047ED90 s; int x;
    cRZString(const char *);
    ~cRZString() { vp = &PTR_00a80810_0047ED90; if (s.b) FUN_0090cf63_0047ED90(s.b); }
};
struct cRZString2_0047ED90 : cRZBase_0047ED90 {
    void *vp; StdStr_0047ED90 s; int x;
    cRZString2_0047ED90(const char *);
    ~cRZString2_0047ED90();
};
struct IWin_0047ED90 { V16 V16 V4 V4 V4 virtual int MB(const cRZBase_0047ED90 &, const cRZBase_0047ED90 &, int, int, int); };
struct IObj_0047ED90 { V16 V4 V4 V1 V1 V1 virtual char s27(void *); };
struct Info { uint id; char k[0xc]; cRZString path; IObj_0047ED90 *obj; Info(); int _pad_prm[1]; };
char __cdecl FUN_0047bad0_0047ED90(uint, Info *);
char __cdecl FUN_00919e96_0047ED90(cRZString *);
char __cdecl FUN_0091ac34_0047ED90(cRZString *);
struct IMgr_0047ED90 { V4 V1 V1 V1 virtual void s7(uint); virtual int s8(uint); };
extern IMgr_0047ED90 *DAT_00b43d18_0047ED90;
struct Chooser_0047ED90 {
    char p0[4]; IWin_0047ED90 *m4;
    uint FUN_0049a7f0_0047ED90(); char FUN_0047d940_0047ED90(); char FUN_0047d9c0_0047ED90(uint);
    void DoRequestDelete();
};
#pragma code_seg(".text$0047ED90")
void Chooser_0047ED90::DoRequestDelete()
{
    if (!FUN_0049a7f0_0047ED90())
    {
        return;
    }
    if (FUN_0047d940_0047ED90())
    {
        m4->MB(cRZString("The lot you are trying to delete is currently open for editing."), cRZString("No can do"), 0x10000, 1, 0);
        return;
    }
    Info info;
    {
        uint type = FUN_0049a7f0_0047ED90();
        if (FUN_0047bad0_0047ED90(type, &info))
        {
            int answer = m4->MB(cRZString("Are you sure you want to delete the selected item?"), cRZString("Are you sure"), 1, 1, 0);
            if (answer == 0x5301814a)
            {
                if (FUN_00919e96_0047ED90(&info.path) && FUN_0091ac34_0047ED90(&info.path))
                {
                    if (info.obj->s27(info.k))
                    {
                        FUN_0047d9c0_0047ED90(info.id);
                        IMgr_0047ED90 *g = DAT_00b43d18_0047ED90;
                        if (g->s8(type))
                        {
                            g->s7(type);
                        }
                    }
                    else
                    {
                        m4->MB(cRZString2_0047ED90("Unknown error trying to delete item."), cRZString2_0047ED90("No can do"), 0, 1, 0);
                    }
                }
                else
                {
                    cRZString msg("The exemplar you are trying to delete is either non-existant or write-protected.\n\n");
                    char junk;
                    msg.s.FUN_004081d0(info.path.s.b, info.path.s.e, &junk);
                    m4->MB(msg, cRZString("No can do"), 0x10000, 1, 0);
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: wave15-c; model claude-opus-5-5
