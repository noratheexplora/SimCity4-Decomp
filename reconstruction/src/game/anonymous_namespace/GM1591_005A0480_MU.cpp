//@@block 005A0480
#define D4_005A0480(p) virtual void p##a(); virtual void p##b(); virtual void p##c(); virtual void p##d();
struct Q12_005A0480 { D4_005A0480(a) D4_005A0480(b) D4_005A0480(c) virtual char v12(char*, int); };
struct Rec_005A0480 { char* p; int a; int b; int tag; char pad[0x54]; short w; char pad2[6]; };
struct TC_005997b0_1_005A0480 { void FUN_005997b0(); };
struct TC_0044d3a0_1_005A0480 { void FUN_0044d3a0(char*, char*); };
struct TC_005888a0_1_005A0480 { void FUN_005888a0(Rec_005A0480*); };
struct TC_005989d0_1_005A0480 { void FUN_005989d0(int*, Rec_005A0480*); };
struct TC_0059edc0_1_005A0480 { int pad; Rec_005A0480* fin; Rec_005A0480* cap; void FUN_0059edc0(Rec_005A0480*, Rec_005A0480*, char*, int, int); };
struct Obj0_005A0480 {
    char pad0[0x90]; Q12_005A0480* q; char pad1[0x434 - 0x94]; char* b; char* e; char pad2[0x44c - 0x43c];
    TC_0059edc0_1_005A0480 vec; char pad3[0x4a0 - 0x458]; short w;
};
extern int* DAT_00b22d2c_005A0480;
extern char DAT_00b024f4_005A0480;
void __cdecl FUN_0067a250_005A0480(void*, const char*, ...);
void __cdecl FUN_0067a660_005A0480(int**, int*, int);
void __cdecl FUN_0090cf63_005A0480(void*);
inline void FreeRec_005A0480(Rec_005A0480* r) { if (r->p) FUN_0090cf63_005A0480(r->p); }
void __stdcall __CxxThrowException_8(void*, void*);
extern "C" int __cdecl memcmp(const void*, const void*, unsigned int);
extern "C" unsigned int __cdecl strlen(const char*);
#pragma intrinsic(memcmp, strlen)
extern char DAT_00a80bf0_005A0480[];
#pragma code_seg(".text$005A0480")
void __stdcall FUN_005a0480_005A0480(int* a1, Obj0_005A0480* o)
{
    char exc[28];
    Rec_005A0480 rec;
    char* base = (char*)o + 0x430;
    char** s = base ? (char**)((char*)o + 0x434) : 0;
    char* sb = s[0];
    if ((unsigned)(s[1] - sb) == 0 && memcmp(sb, DAT_00a80bf0_005A0480, s[1] - sb) == 0)
    {
        FUN_0067a250_005A0480(exc, "Not in effects block");
        __CxxThrowException_8(exc, &DAT_00b024f4_005A0480);
    }
    FUN_0067a660_005A0480(&DAT_00b22d2c_005A0480, a1, 1);
    char* name = *(char**)(*(char**)a1 + *DAT_00b22d2c_005A0480 * 0x14 + 4);
    Q12_005A0480* c_16 = o->q;
    if (c_16)
    {
        if (!c_16->v12(name, 0))
        {
            FUN_0067a250_005A0480(exc, "Unknown decal definition: %s", name);
            __CxxThrowException_8(exc, &DAT_00b024f4_005A0480);
        }
    }
    ((TC_005997b0_1_005A0480*)&rec)->FUN_005997b0();
    ((TC_0044d3a0_1_005A0480*)&rec)->FUN_0044d3a0(name, name + strlen(name));
    rec.tag = 1;
    rec.w = o->w;
    ((TC_005989d0_1_005A0480*)o)->FUN_005989d0(a1, &rec);
    TC_0059edc0_1_005A0480* v = &o->vec;
    Rec_005A0480* f = v->fin;
    if (f != v->cap)
    {
        if (f)
        {
            ((TC_005888a0_1_005A0480*)f)->FUN_005888a0(&rec);
        }
        v->fin++;
        FreeRec_005A0480(&rec);
        return;
    }
    else
    {
        char tmp;
        v->FUN_0059edc0(f, &rec, &tmp, 1, 1);
        FreeRec_005A0480(&rec);
        return;
    }
}
#pragma code_seg()





