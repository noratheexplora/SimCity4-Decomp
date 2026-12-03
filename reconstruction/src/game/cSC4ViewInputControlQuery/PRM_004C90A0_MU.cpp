//@@block 004C90A0
struct cRZStr4C9_004C90A0 {
    void* vt; char* b; char* e; char* c; unsigned rc;
    void FUN_00578390();
};
extern char DAT_00a8281c_004C90A0[];
extern void* PTR_FUN_00a80810_004C90A0;
int __cdecl FUN_004c4160_004C90A0(void* o);
void __cdecl FUN_0090f574_004C90A0(void* s, const char* fmt, ...);
bool __cdecl FUN_004c3c00_004C90A0(void* a, void* b, cRZStr4C9_004C90A0* s);
void __cdecl FUN_0090cf63_004C90A0(void* p);
#pragma code_seg(".text$004C90A0")
bool __cdecl FUN_004c90a0_004C90A0(void* a, void* b, bool on, void* occ)
{
    int n;
    if (on && occ != 0)
    {
        n = FUN_004c4160_004C90A0(occ);
        if (n != 0)
        {
            {
                cRZStr4C9_004C90A0 s;
                s.FUN_00578390();
                FUN_0090f574_004C90A0(&s, DAT_00a8281c_004C90A0, n);
                FUN_004c3c00_004C90A0(a, b, &s);
                s.vt = &PTR_FUN_00a80810_004C90A0;
                if (s.b != 0)
                {
                    FUN_0090cf63_004C90A0(s.b);
                }
            }
        }
        return true;
    }
    return true;
}
#pragma code_seg()
