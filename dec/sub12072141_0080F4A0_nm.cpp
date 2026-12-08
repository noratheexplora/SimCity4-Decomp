//@@block 0080F4A0
extern int DAT_00b4f808[]; extern int DAT_00b4f608[]; extern int DAT_00b4fa08[];
extern int DAT_00b4ece8[]; extern int DAT_00b4f120[]; extern int DAT_00b4e740[];
extern int DAT_00b4ecf8[]; extern int DAT_00b4f130[]; extern int DAT_00b4e750[];
extern int DAT_00b4ecec[]; extern int DAT_00b4f124[]; extern int DAT_00b4e744[];
extern int DAT_00b4ecfc[]; extern int DAT_00b4f134[]; extern int DAT_00b4e754[];
#define MERGE(h, l) (((h) >> 16 << 16) + (unsigned short)(l))
#pragma code_seg(".text$0080F4A0")
void __cdecl FUN_0080f4a0(char *p, int *out, int n)
{
    unsigned s;
    {
        n >>= 1;
        {
            unsigned hi;
            do
            {
                char * c_154 = p;
                s = DAT_00b4f808[c_154[1]] + DAT_00b4f608[c_154[0]];
                {
                    unsigned c = DAT_00b4fa08[c_154[3]] + s;
                    {
                        unsigned lo = DAT_00b4ecec[(c >> 11) & 0x1ff] + DAT_00b4f124[c >> 23] + DAT_00b4e744[c & 0x1ff];
                        c = DAT_00b4fa08[c_154[2]] + s;
                        hi = DAT_00b4ecfc[(c >> 11) & 0x1ff] + DAT_00b4f134[c >> 23] + DAT_00b4e754[c & 0x1ff];
                        *out = MERGE(hi, lo);
                        {
                            char *  c_153 = c_154;
                            char * c_90 = c_153;
                            s = DAT_00b4f808[c_90[5]] + DAT_00b4f608[c_90[4]];
                        }
                        c = DAT_00b4fa08[p[7]] + s;
                        lo = DAT_00b4ece8[(c >> 11) & 0x1ff] + DAT_00b4f120[c >> 23] + DAT_00b4e740[c & 0x1ff];
                        p += 4;
                        c = DAT_00b4fa08[p[2]] + s;
                        hi = DAT_00b4ecf8[(c >> 11) & 0x1ff] + DAT_00b4f130[c >> 23] + DAT_00b4e750[c & 0x1ff];
                        out++;
                        *out = MERGE(hi, lo);
                    }
                }
                out++;
                p += 4;
            }
            while (0 != --n);
        }
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 0080F4A0
// cleaner: volatile removed (automatic)
