// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4RegionalCity_VT {        // vtable 00a8faf8, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4RegionalCity_VT {        // interface of cSC4RegionalCity, 73 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5(int, int);   // +0x14
    virtual int slot6(int, int, int);   // +0x18
    virtual int slot7(int, int);   // +0x1c
    virtual int slot8(int, int);   // +0x20
    virtual int slot9(int);   // +0x24
    virtual int GetTractCountZ();   // +0x28
    virtual int GetEngine();   // +0x2c
    virtual int GetCost();   // +0x30
    virtual int GetTextTitle();   // +0x34
    virtual int ParseFilesModified();   // +0x38
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h__();   // +0x3c
    virtual int slot16(int);   // +0x40
    virtual int slot17(int);   // +0x44
    virtual int slot18(int);   // +0x48
    virtual int slot19(int, int);   // +0x4c
    virtual int slot20(int, int, int);   // +0x50
    virtual int GetAllConnections(int);   // +0x54
    virtual int ChangeSymmetricConnection(int, int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
    virtual int UpdateCityCache(int);   // +0x64
    virtual int SetupCity(int);   // +0x68
    virtual int GetPopulation();   // +0x6c
    virtual int slot28(int);   // +0x70
    virtual int slot29(int, int);   // +0x74
    virtual int slot30(int, int);   // +0x78
    virtual int slot31();   // +0x7c
    virtual int slot32();   // +0x80
    virtual int slot33();   // +0x84
    virtual int slot34();   // +0x88
    virtual int slot35();   // +0x8c
    virtual int slot36();   // +0x90
    virtual int slot37();   // +0x94
    virtual int slot38();   // +0x98
    virtual int slot39();   // +0x9c
    virtual int slot40();   // +0xa0
    virtual int slot41();   // +0xa4
    virtual int slot42(int);   // +0xa8
    virtual int slot43();   // +0xac
    virtual int slot44(int);   // +0xb0
    virtual int slot45(int, int);   // +0xb4
    virtual int slot46(int, int);   // +0xb8
    virtual int slot47();   // +0xbc
    virtual int slot48(int);   // +0xc0
    virtual int slot49();   // +0xc4
    virtual int slot50();   // +0xc8
    virtual int slot51(int, int);   // +0xcc
    virtual int slot52();   // +0xd0
    virtual int slot53(int, int);   // +0xd4
    virtual int slot54(int);   // +0xd8
    virtual int slot55(int, int, int);   // +0xdc
    virtual int slot56(int);   // +0xe0
    virtual int slot57(int, int, int);   // +0xe4
    virtual int slot58(int);   // +0xe8
    virtual int slot59(int, int, int);   // +0xec
    virtual int slot60(int);   // +0xf0
    virtual int slot61(int, int, int);   // +0xf4
    virtual int slot62(int);   // +0xf8
    virtual int slot63(int, int, int);   // +0xfc
    virtual int slot64(int);   // +0x100
    virtual int GetCrimeSimulator();   // +0x104
    virtual int slot66(int);   // +0x108
    virtual int slot67();   // +0x10c
    virtual int slot68();   // +0x110
    virtual int slot69(int);   // +0x114
    virtual int GetLocalDeals(int);   // +0x118
    virtual int UpdateImportExport();   // +0x11c
    virtual int slot72(int, int);   // +0x120
};
// ---- end generated types ----
//@@block 004AA4F0
#include <string.h>
#pragma intrinsic(strlen)
struct Str {
    char* b; char* e; char* c;
    void FUN_00407fa0(const char*, const char*, char*);
    void FUN_00408a70(char*, char*, char*);
    bool FUN_00408420(char*, char*, char*);
};
struct VPt { void* vp; };
struct RZ : VPt, Str { int x; };
struct PathR {
    char p[0x61];
    bool FUN_0091c2c5(RZ*);
    RZ* FUN_0091c52a(RZ*);
    unsigned FUN_0043af80();
};
Str* FUN_00408ae0(Str*, Str*, Str*);
Str* FUN_0041e270(Str*, Str*, const char*);
void FUN_0090cf63(void*);
extern const char* DAT_00b09574;
extern void* PTR_FUN_00a80810;
struct Self {
    char p0[0x37];
    long m38;
    char p1[0xbc - 0x3c];
    RZ bc;
    RZ d0;
    char p2[0xfc - 0xe4];
    Str fc;
    void F(const char* s);
};
#pragma code_seg(".text$004AA4F0")
void Self::F(const char* s)
{
    char tag;
    {
        Str t;
        (t.b) = 0;
        char* c_238 = t.e;
        t.e = 0;
        t.c = 0;
        t.FUN_00407fa0(s, s + strlen(s), &tag);
        char* c_549 = *(char* volatile*)&(t.b);
        char* b = c_549;
        Str* volatile dst = &d0;
        if (dst != &t)
        {
            Str* c_84 = dst;
            char* c_3 = t.e;
            c_84->FUN_00408a70(b, c_3, &tag);
        }
        if (!(!b))
        {
            FUN_0090cf63(b);
        }
    }
    char tag_s1;
    {
        const char* s2 = s + 0x200;
        Str t;
        t.b = 0;
        t.c = 0;
        const char* c_4 = s2;
        t.FUN_00407fa0(c_4, c_4 + strlen(c_4), &tag_s1);
        char* b = t.b;
        t.e = 0;
        if (!(&t == &fc))
        {
            char* a_97 = &tag_s1;
            char* c_42 = *(char* volatile*)&t.e;
            fc.FUN_00408a70((*(char* volatile*)&b), c_42, a_97);
        }
        if (b != 0)
        {
            FUN_0090cf63(b);
        }
    }
    m38 = *(int*)(s + 0x400);
    PathR path;
    path.FUN_0091c2c5(&bc);
    RZ* dp = &d0;
    RZ rz;
    Str t1, t2;
    DAT_00b09574 = *(const char* volatile*)&DAT_00b09574;
    Str* r = FUN_0041e270(&t2, FUN_00408ae0(&t1, (path.FUN_0091c52a(&rz)), dp), DAT_00b09574);
    char tag2;
    Str t3;
    char* c_355 = t3.e;
    (c_355) = 0;
    t3.FUN_00408420(r->b, r->e, &tag2);
    s = (const char*)(t3.c);
    char* c_371 = t3.b;
    (c_371) = 0;
    s = 0;
    char* b3 = c_371;
    {
        Str* dst3 = &bc;
        if (&t3 != dst3)
        {
            char* a_536 = &tag2;
            char* c_1 = t3.e;
            dst3->FUN_00408a70(b3, (c_1), a_536);
        }
    }
    if (b3)
    {
        FUN_0090cf63(b3);
    }
    if (t2.b)
    {
        FUN_0090cf63(t2.b);
    }
    if (t1.b)
    {
        FUN_0090cf63(t1.b);
    }
    if (rz.b)
    {
        FUN_0090cf63(rz.b);
    }
    path.FUN_0043af80();
    void* *ps_vp = &rz.vp;
    *ps_vp = &PTR_FUN_00a80810;
}
#pragma code_seg()




