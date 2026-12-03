//@@block 00613030
extern "C" int __cdecl sscanf(const char *, const char *, ...);
extern "C" int __cdecl _stricmp(const char *, const char *);
extern char *DAT_00aa845c[];
struct Line613 { int a; const char *line; };
struct Mgr613 { void AddShadowMappingByEdges(int kind, unsigned a, unsigned b, unsigned c, unsigned char flags); };
#pragma code_seg(".text$00613030")
void __cdecl AddShadowRemap613(void *, Line613 *e, Mgr613 *mgr)
{
    char name[64];
    unsigned h1, h2, h3;
    int d1, d2;
    d1 = 0;
    d2 = 0;
    const char * a_44;
    a_44 = e->line;
    if (sscanf(a_44, " %64[^, ] , %lx , %lx , %lx , %d , %d", name, &h1, &h2, &h3, &d1, &d2) >= 4)
    {
        for (int i = 0; i < 13; i++)
        {
            const char * a_43 = DAT_00aa845c[i];
            if (_stricmp(name, a_43) == 0)
            {
                mgr->AddShadowMappingByEdges(i, h1, h2, h3,
                    (unsigned char)((d2 != 0 ? 0x80 : 0) + (d1 & 3)));
                return;
            }
        }
    }
}
#pragma code_seg()




