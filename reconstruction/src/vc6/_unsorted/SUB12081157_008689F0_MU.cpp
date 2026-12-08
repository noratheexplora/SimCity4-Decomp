// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Hp_008689F0 { char *first; char *last; int size; int avail; int total; };
extern Hp_008689F0 *g_b50b14_008689F0;
#pragma code_seg(".text$008689F0")
void FUN_008689F0_008689F0(char *p, int n)
{
    g_b50b14_008689F0 = (Hp_008689F0 *)p;
    g_b50b14_008689F0->size = n;
    g_b50b14_008689F0->last = p + n - 8;
    g_b50b14_008689F0->first = p + 0x18;
    g_b50b14_008689F0->first += 0xf;
    g_b50b14_008689F0->first = (char *)((unsigned)g_b50b14_008689F0->first & 0xfffffff0);
    n -= 0xf;
    g_b50b14_008689F0->avail = n - 0x20;
    g_b50b14_008689F0->total = n;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
