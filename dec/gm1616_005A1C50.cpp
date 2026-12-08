//@@block 005A1C50
extern "C" int __cdecl memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(memcmp)
void __cdecl FUN_0090cf63(void*);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct PB9Str { char* start; char* finish; char* eos; };
struct PB9A { int a; };
struct PB9Tok : PB9A, PB9Str { int pad; };
struct PB9Inner : PB9A, PB9Str { };
struct PB9Name { char* start; char* finish; char* eos;
    void FUN_00408420(char*, char*, void*); };
struct PB9UVec { unsigned int* b; unsigned int* e; unsigned int* c;
    void FUN_0045bb10(void*);
    void FUN_0051ca60(unsigned int*, const unsigned int&, const void*, unsigned int, bool);
    void FUN_0040e490(unsigned int*, unsigned int*);
    void FUN_00462c10(const PB9UVec&); };
struct PB9Map { void* header; W_prmw<int> cnt;
    void* FUN_005a12e0(const PB9Name&);
    unsigned int* FUN_0059f980(const PB9Name&); };
struct PB9Obj { char p0[0xb6]; PB9Map map; char p1[0x2f8 - 0xc0]; PB9Inner inner; char p2[0x33c - 0x308];
    unsigned int m33c; PB9UVec v340; };
struct PB9TokVec { PB9Tok* b; PB9Tok* e; };
extern PB9UVec DAT_00b22d2c;
int __cdecl FUN_0067a660(PB9UVec*, PB9TokVec*, int);
void __cdecl FUN_0067a250(void*, const char*, ...);
__declspec(noreturn) void __stdcall FUN_009ef84f(void*, void*);
extern char DAT_00b024f4[];
int __cdecl FUN_009f0543(int);
#pragma code_seg(".text$005A1C50")
void __stdcall FUN_005a1c50(PB9TokVec* toks, PB9Obj* obj)
{
    PB9Str* s = &obj->inner;
    unsigned int n = s->finish - s->start;
    PB9UVec ids;
    char a2;
    if (n == 0)
    {
        if (memcmp(s->start, "", 0) == 0)
        {
            int err[0x1c];
            FUN_0067a250(err, "Not in dynamic particle block");
            FUN_009ef84f(err, DAT_00b024f4);
        }
    }
    if (FUN_0067a660((&DAT_00b22d2c), toks, 0) > 0)
    {
        {
            char al;
            ids.FUN_0045bb10(&al);
        }
        for (unsigned int i = 0; i < (unsigned int)(DAT_00b22d2c.e - DAT_00b22d2c.b); ++i)
        {
            PB9Str* ts = &toks->b[DAT_00b22d2c.b[i]];
            PB9Name nm;
            nm.start = 0;
            char* *ps_finish = &nm.finish;
            *ps_finish = 0;
            nm.eos = 0;
            PB9Name c_2 = nm;
            nm.FUN_00408420(ts->start, ts->finish, &a2);
            char* e = nm.finish;
            for (char* c = nm.start; c != e; ++c)
            {
                *c = (char)FUN_009f0543(*c);
            }
            PB9Map* m = &obj->map;
            if (m->FUN_005a12e0(nm) == m->header)
            {
                int err[0x1c];
                FUN_0067a250(err, "No such model: '%s'", toks->b[DAT_00b22d2c.b[i]].start);
                FUN_009ef84f(err, DAT_00b024f4);
            }
            unsigned int* v = m->FUN_0059f980(nm);
            if (ids.e != ids.c)
            {
                if (0 != ids.e)
                {
                    *ids.e = *v;
                }
                ++ids.e;
            }
            else
            {
                int ft;
                ids.FUN_0051ca60(ids.e, *v, &ft, 1, true);
            }
            if (nm.start != 0)
            {
                FUN_0090cf63(nm.start);
            }
        }
        if (ids.e - ids.b == 1)
        {
            unsigned int *ps_m33c = &obj->m33c;
            *ps_m33c = *ids.b;
            {
                PB9UVec c_21;
                c_21 = obj->v340;
                unsigned int* c_46 = c_21.e;
                obj->v340.FUN_0040e490(c_21.b, c_46);
            }
        }
        else
        {
            obj->v340.FUN_00462c10(ids);
        }
        if (ids.b)
        {
            FUN_0090cf63(ids.b);
        }
    }
}
#pragma code_seg()

