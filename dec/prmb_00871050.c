// flags: vc6 /O2 /MT /Zl
// Miles Sound System (AIL): sample/driver table helpers.  Names inferred.
typedef struct MSSDEV {                // 0x80 bytes
	char pad0[6];
	short alt[3];
	char pad0c[0x24 - 0x0c];
	short link;                       // +0x24
	char pad26[0x80 - 0x26];
} MSSDEV;
extern MSSDEV *gMssDevs;               // 0xB50AE4

#pragma code_seg(".text$00871050")
unsigned MssDevSlot(int i)
{
    short *p;
    int k;
    if (gMssDevs[i].link == 0xffff)
    {
        return 0;
    }
    k = 1;
    p = &gMssDevs[(short)gMssDevs[i].link].alt[0];
    if (k < 4)
    {
        do
        {
            if (*p != i)
            {
                ++k, p++;
            }
            else
            {
                return k;
            }
        }
        while (k < 4);
    }
    return 0;
}
#pragma code_seg()
