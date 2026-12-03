//@@block 005A0350
extern "C" unsigned int __cdecl strlen(const char*);
#pragma intrinsic(strlen)
struct F6Str_005A0350_005A0350_005A0350 { int vt; char* b; char* e; char* cap; int m10; };
struct F6Toks_005A0350_005A0350_005A0350 { F6Str_005A0350_005A0350_005A0350* first; F6Str_005A0350_005A0350_005A0350* last; F6Str_005A0350_005A0350_005A0350* end; };
struct F6UVec_005A0350_005A0350_005A0350 { unsigned* first; unsigned* last; unsigned* end; };
struct F6Rec_005A0350_005A0350_005A0350 {
    char* b; char* e; char* cap; int mC; unsigned m10; char p14[0x64 - 0x14]; short m64; char p66[0x6c - 0x66];
    F6Rec_005A0350_005A0350_005A0350* Ctor();
    void Assign(const char* b, const char* e);
    F6Rec_005A0350_005A0350_005A0350* Copy(const F6Rec_005A0350_005A0350_005A0350* src);
};
struct F6Vec_005A0350_005A0350_005A0350 { F6Rec_005A0350_005A0350_005A0350* first; F6Rec_005A0350_005A0350_005A0350* last; F6Rec_005A0350_005A0350_005A0350* end; void Insert(F6Rec_005A0350_005A0350_005A0350* pos, F6Rec_005A0350_005A0350_005A0350* v, char* d, int n, int m);
    void push_back(F6Rec_005A0350_005A0350_005A0350& r) {
        if (last != end) {
            if (last) last->Copy(&r);
            ++last;
        } else {
            char d;
            Insert(last, &r, &d, 1, 1);
        }
    }
};
struct F6Parser_005A0350_005A0350_005A0350 {
    char p0[0x434]; int m434, m438; char p43c[0x44c - 0x43c]; F6Vec_005A0350_005A0350_005A0350 recs; char p458[0x4a0 - 0x458];
    short m4a0; char p4a2[0x4ac - 0x4a2]; char m4ac;
    void ParseOpts(F6Toks_005A0350_005A0350_005A0350* t, F6Rec_005A0350_005A0350_005A0350* r);
};
struct F6Err_005A0350_005A0350_005A0350 { char d[28]; };
void __cdecl F6_ErrCtor_005A0350_005A0350_005A0350(F6Err_005A0350_005A0350_005A0350* e, const char* fmt, ...);
__declspec(noreturn) void __stdcall F6_Throw_005A0350_005A0350_005A0350(void* o, void* ti);
void F6_FindNonSwitch_005A0350_005A0350_005A0350(F6UVec_005A0350_005A0350_005A0350* v, F6Toks_005A0350_005A0350_005A0350* t, int n);
void F6_Free_005A0350_005A0350_005A0350(void* p);
extern F6UVec_005A0350_005A0350_005A0350 g_b22d2c_005A0350_005A0350_005A0350;
extern char g_b024f4_005A0350_005A0350_005A0350;
#pragma code_seg(".text$005A0350")
void __stdcall F6_Parse_005A0350_005A0350_005A0350(F6Toks_005A0350_005A0350_005A0350* t, F6Parser_005A0350_005A0350_005A0350* p)
{
    if (p->m434 == p->m438) {
        F6Err_005A0350_005A0350_005A0350 e;
        F6_ErrCtor_005A0350_005A0350_005A0350(&e, "Not in effects block");
        F6_Throw_005A0350_005A0350_005A0350(&e, &g_b024f4_005A0350_005A0350_005A0350);
    }
    F6_FindNonSwitch_005A0350_005A0350_005A0350(&g_b22d2c_005A0350_005A0350_005A0350, t, 1);
    const char* s = t->first[*g_b22d2c_005A0350_005A0350_005A0350.first].b;
    F6Rec_005A0350_005A0350_005A0350 rec;
    rec.Ctor();
    rec.Assign(s, s + strlen(s));
    rec.m64 = p->m4a0;
    rec.mC = 0x10;
    if (p->m4ac) rec.m10 |= 2;
    else rec.m10 &= ~2;
    p->ParseOpts(t, &rec);
    p->recs.push_back(rec);
    if (rec.b) F6_Free_005A0350_005A0350_005A0350(rec.b);
}
#pragma code_seg()




