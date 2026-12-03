//@@block 005A2400
struct Item2400_005A2400 { int x[5]; };
struct IVec2400_005A2400 { Item2400_005A2400* b; Item2400_005A2400* e; Item2400_005A2400* c; Item2400_005A2400 &At(unsigned i) { return b[i]; } };
struct UVec2400_005A2400 { unsigned* b; unsigned* e; unsigned* c; };
extern UVec2400_005A2400 DAT_00b22d2c_005A2400;
void FUN_0067a660_005A2400(UVec2400_005A2400*, IVec2400_005A2400*, int);
float FUN_0067bba0_005A2400(const Item2400_005A2400*);
void FUN_0090cf63_005A2400(void*);
struct Str2400_005A2400 { char* a; char* b; char* c; void Init(); };
struct Rec2400_005A2400 { float f0, f1; Str2400_005A2400 s; };
struct Tgt2400_005A2400 { void Set(Rec2400_005A2400*); };
struct H2400_005A2400 { char pad[0xc]; Tgt2400_005A2400 t; };
struct Own2400_005A2400 { char pad[0x490]; H2400_005A2400* m490; };
#pragma code_seg(".text$005A2400")
void __stdcall Fn_005a2400_005A2400(IVec2400_005A2400* p1, Own2400_005A2400* p2)
{
    FUN_0067a660_005A2400(&DAT_00b22d2c_005A2400, p1, 1);
    {
        Rec2400_005A2400 r;
        r.f0 = 0;
        r.f1 = 0;
        r.s.Init();
        Item2400_005A2400 *pb = p1->b; r.f0 = FUN_0067bba0_005A2400(&pb[DAT_00b22d2c_005A2400.b[0]]);
        if ((unsigned)(DAT_00b22d2c_005A2400.e - DAT_00b22d2c_005A2400.b) > 1)
        {
            pb = p1->b; r.f1 = FUN_0067bba0_005A2400(&pb[DAT_00b22d2c_005A2400.b[1]]);
        }
        else
        {
            *(int*)&r.f1 = *(int*)&r.f0;
        }
        p2->m490->t.Set(&r);
        if (r.s.a)
            FUN_0090cf63_005A2400(r.s.a);
    }
}
#pragma code_seg()
