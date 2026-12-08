// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Hp { char *first; char *last; int size; int avail; int total; };
extern Hp *g_b50b14;
#pragma code_seg(".text$008689F0")
void FUN_008689F0(char *p, int n)
{
    g_b50b14 = (Hp *)p;
    g_b50b14->size = n;
    g_b50b14->last = p + n - 8;
    g_b50b14->first = p + 0x18;
    g_b50b14->first += 0xf;
    g_b50b14->first = (char *)((unsigned)g_b50b14->first & 0xfffffff0);
    n -= 0xf;
    g_b50b14->avail = n - 0x20;
    g_b50b14->total = n;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
