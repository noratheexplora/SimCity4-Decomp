// flags: vc6 /O2 /MT /Zl
// NM 008708D0 mssNextFreeId: orig 83 B; byte counter wraps skipping 0, rescans entries (0x80 B each, +0x22 id, +0x5d flag)
// NM 00870600 mssSetEffect: orig 175 B; alloc 0x58 B block on first use, else free
// NM 00872540 mssMixInto: orig 135 B; grow scratch float buffer, 2 vtable calls, accumulate
// NM 008727D0 mssInitFilter: orig 117 B; fill struct from params, alloc aligned buffer
extern unsigned char *g_ents;      // 0xB50AE4
extern unsigned char g_curId;      // 0xB53C34
extern short g_nEnts;              // 0xB50A80
#pragma code_seg(".text$008708D0")
unsigned __cdecl mssNextFreeId()
{
    unsigned char *base = g_ents + 0x22;
    unsigned char id = g_curId;
    for (;;)
    {
        id++;
        g_curId = id;
        if (g_curId == 0)
        {
            id = 1;
            g_curId = id;
        }
        int i = 0;
        unsigned char *e = base;
        if (i >= g_nEnts)
        {
            break;
        }
        for (; i < g_nEnts; i++, e += 0x80)
        {
            if (e[0x3b] && e[0] == id)
            {
                break;
            }
        }
    }
    return g_curId;
}



extern char *g_chan;              
extern unsigned short g_rate;     
extern void *__cdecl F868a60(unsigned);
extern void __cdecl F868b80(void *);
extern void __cdecl F872af0(void *);
extern void __cdecl F86d140(void *, void *);
extern void __cdecl F86d190(void *, void *);
extern void __cdecl F870730(void *, int *);
#pragma code_seg()
