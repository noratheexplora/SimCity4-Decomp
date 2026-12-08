// NM 0080F1E0: draft swapped hi/lo table sets (p[3] path is the low half); rewritten. Remains 'and edx,0xffff' (ours movzx via (unsigned short)lo; '& 0xffff' folds to xor/and/xor) + p[4]/p[5] reg swap. raw diff 64 -> 16 lines.
//@@block 0080F1E0
extern unsigned DAT_00b4f608[];   // indexed by p[0]
extern unsigned DAT_00b4f808[];   // p[1]
extern unsigned DAT_00b4fa08[];   // p[2], p[3]
extern unsigned DAT_00b4ece8[];
extern unsigned DAT_00b4f120[];
extern unsigned DAT_00b4e740[];
#pragma code_seg(".text$0080F1E0")
void __cdecl FUN_0080f1e0(signed char *p, unsigned *out, int n)
{
    n >>= 1;
    do {
        {
        unsigned s = DAT_00b4f808[p[1]] + DAT_00b4f608[p[0]];
        unsigned c = DAT_00b4fa08[p[3]] + s;
        unsigned lo = DAT_00b4ece8[((c >> 11) & 0x1ff) + 0] + DAT_00b4f120[(c >> 23) + 0] + DAT_00b4e740[(c & 0x1ff) + 0];
        c = DAT_00b4fa08[p[2]] + s;
        unsigned hi = DAT_00b4ece8[((c >> 11) & 0x1ff) + 4] + DAT_00b4f120[(c >> 23) + 4] + DAT_00b4e740[(c & 0x1ff) + 4];
        *out = (hi & 0xffff0000) + (unsigned short)lo;
        p += 4;
        out++;
        }
        {
        unsigned s = DAT_00b4f808[p[1]] + DAT_00b4f608[p[0]];
        unsigned c = DAT_00b4fa08[p[3]] + s;
        unsigned lo = DAT_00b4ece8[((c >> 11) & 0x1ff) + 1] + DAT_00b4f120[(c >> 23) + 1] + DAT_00b4e740[(c & 0x1ff) + 1];
        c = DAT_00b4fa08[p[2]] + s;
        unsigned hi = DAT_00b4ece8[((c >> 11) & 0x1ff) + 5] + DAT_00b4f120[(c >> 23) + 5] + DAT_00b4e740[(c & 0x1ff) + 5];
        *out = (hi & 0xffff0000) + (unsigned short)lo;
        p += 4;
        out++;
        }
    } while (--n);
}
#pragma code_seg()
