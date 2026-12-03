//@@block 005A2810
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct S818_005A2810 { char* s; char* f; char* e; void FUN_00408a70(char*, char*, char*); };
struct Rec818_005A2810 {
    S818_005A2810 str; int mode; unsigned flags; char pad[0x64 - 0x14]; short w; char pad2[0x6c - 0x66];
    Rec818_005A2810();
};
struct Tok818_005A2810 { void* vt; char* s; char* f; char* e; int x; };
struct Tv818_005A2810 { Tok818_005A2810* s; };
struct Db818_005A2810 { V16 V1 V1 virtual char Find(char*, int, int); };
struct Err818_005A2810 { char d[0x1c]; };
void FUN_0067a250_005A2810(Err818_005A2810*, const char*, char*);
__declspec(noreturn) void __stdcall FUN_009ef84f_005A2810(void*, void*);
extern int* DAT_00b22d2c_005A2810;
extern char DAT_00b024f4_005A2810;
void FUN_0090cf63_005A2810(void*);
struct VR818_005A2810 { Rec818_005A2810* s; Rec818_005A2810* f; Rec818_005A2810* e; void FUN_0059edc0(Rec818_005A2810*, Rec818_005A2810*, char*, int, int); };
struct R818_005A2810 { void FUN_005888a0(Rec818_005A2810*); };
struct P818_005A2810 {
    char pad[0x90];
    Db818_005A2810* db;
    char pad2[0x44c - 0x94];
    VR818_005A2810 v;
    char pad3[0x4a0 - 0x458];
    short w;
    void FUN_005989d0_005A2810(Tv818_005A2810*, Rec818_005A2810*);
    void Add(Tv818_005A2810* tok, int a2, int a3, char flag);
};
#pragma code_seg(".text$005A2810")
void P818_005A2810::Add(Tv818_005A2810* tok, int a2, int a3, char flag)
{
    if (db != 0)
    {
        char dm;
        Rec818_005A2810 rec;
        Db818_005A2810* c_36 = db;
        char* a_341 = tok->s[*DAT_00b22d2c_005A2810].s;
        if (!c_36->Find(a_341, 6, 0))
        {
            Err818_005A2810 err;
            FUN_0067a250_005A2810(&err, "No such description: '%s'", tok->s[*DAT_00b22d2c_005A2810].s);
            FUN_009ef84f_005A2810(&err, &DAT_00b024f4_005A2810);
        }
        Tok818_005A2810* t = &tok->s[*DAT_00b22d2c_005A2810];
        S818_005A2810* src = t ? (S818_005A2810*)&t->s : 0;
        if (src != &rec.str)
        {
            rec.str.FUN_00408a70(src->s, src->f, &dm);
        }
        rec.w = w;
        rec.mode = 6;
        if (flag)
        {
            rec.flags |= 1;
        }
        else
        {
            rec.flags &= ~1;
        }
        FUN_005989d0_005A2810(tok, &rec);
        VR818_005A2810* pv = &v;
        Rec818_005A2810* f = pv->f;
        if (f != pv->e)
        {
            if (f)
            {
                ((R818_005A2810*)f)->FUN_005888a0(&rec);
            }
            pv->f++;
        }
        else
        {
            pv->FUN_0059edc0(f, &rec, &dm, 1, 1);
        }
        if (rec.str.s)
        {
            FUN_0090cf63_005A2810(rec.str.s);
        }
    }
}
#pragma code_seg()
