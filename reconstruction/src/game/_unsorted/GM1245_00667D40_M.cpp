//@@block 00667D40
struct Pl369l { virtual void v0(); virtual void Free(void *p); };
extern Pl369l *DAT_00b62674[];
extern "C" void __cdecl free(void *);
#pragma code_seg(".text$00667D40")
void __stdcall G369_667D40(char **f, char **l)
{
    for (; f < l; ++f)
    {
        char *p = *f;
        if (p)
        {
            unsigned t = (unsigned char)p[-1];
            char *q = p - 4;
            if (t < 9) DAT_00b62674[t]->Free(q);
            else free(q);
        }
    }
}
#pragma code_seg()








