struct Pl369k_005F3870 { virtual void v0(); virtual void Free(void *p); };
extern Pl369k_005F3870 *DAT_00b62674[];
extern "C" void __cdecl free(void *);
struct En369k_005F3870 { char *p; char pad[12]; };
#pragma code_seg(".text$005F3870")
void __cdecl G369_5F3870(En369k_005F3870 *f, En369k_005F3870 *l)
{
    for (; f != l; ++f)
    {
        char *p = f->p;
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
