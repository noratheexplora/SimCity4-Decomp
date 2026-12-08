//@@block 0080F600
extern unsigned DAT_00b4f608[];   // indexed by p[0]
extern unsigned DAT_00b4f808[];   // p[1]
extern unsigned DAT_00b4fa08[];   // p[2], p[3]
extern unsigned DAT_00b4ece8[];
extern unsigned DAT_00b4f120[];
extern unsigned DAT_00b4e740[];
#pragma code_seg(".text$0080F600")
void __cdecl FUN_0080f600(signed char *p, unsigned *out, int n)
{
    n >>= 1;
    do {
        {
        unsigned s = DAT_00b4f808[p[1]] + DAT_00b4f608[p[0]];
        unsigned c = DAT_00b4fa08[p[3]] + s;
        unsigned lo = DAT_00b4ece8[((c >> 11) & 0x1ff) + 7] + DAT_00b4f120[(c >> 23) + 7] + DAT_00b4e740[(c & 0x1ff) + 7];
        c = DAT_00b4fa08[p[2]] + s;
        unsigned hi = DAT_00b4ece8[((c >> 11) & 0x1ff) + 3] + DAT_00b4f120[(c >> 23) + 3] + DAT_00b4e740[(c & 0x1ff) + 3];
        *out = (hi & 0xffff0000) + (unsigned short)lo;
        p += 4;
        out++;
        }
        {
        unsigned s = DAT_00b4f808[p[1]] + DAT_00b4f608[p[0]];
        unsigned c = DAT_00b4fa08[p[3]] + s;
        unsigned lo = DAT_00b4ece8[((c >> 11) & 0x1ff) + 6] + DAT_00b4f120[(c >> 23) + 6] + DAT_00b4e740[(c & 0x1ff) + 6];
        c = DAT_00b4fa08[p[2]] + s;
        unsigned hi = DAT_00b4ece8[((c >> 11) & 0x1ff) + 2] + DAT_00b4f120[(c >> 23) + 2] + DAT_00b4e740[(c & 0x1ff) + 2];
        *out = (hi & 0xffff0000) + (unsigned short)lo;
        p += 4;
        out++;
        }
    } while (--n);
}
#pragma code_seg()
