// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct G93Bk_0086DA80_0086DA80 { char p[6]; unsigned short n; };
struct G93Slot_0086DA80_0086DA80 { G93Bk_0086DA80_0086DA80 *b; int x; };
extern char DAT_00b50a78_0086DA80;
extern G93Slot_0086DA80_0086DA80 *DAT_00b50ae8_0086DA80;
int __cdecl F86E240_93_0086DA80(int a);
int __cdecl F86E210_93_0086DA80(G93Bk_0086DA80_0086DA80 *b, int i);
int __cdecl F870CA0_93_0086DA80(G93Bk_0086DA80_0086DA80 *b, int r, int a, int i, int c);
#pragma code_seg(".text$0086DA80")
int __cdecl G93_0086DA80_0086DA80(int a, int i, int c)
{
    if (!DAT_00b50a78_0086DA80) return -10;
    if (F86E240_93_0086DA80(a) < 0) return -8;
    G93Bk_0086DA80_0086DA80 *b = DAT_00b50ae8_0086DA80[a].b;
    if (i < 0 || i >= b->n) return -8;
    return F870CA0_93_0086DA80(b, F86E210_93_0086DA80(b, i), a, i, c);
}
#pragma code_seg()
