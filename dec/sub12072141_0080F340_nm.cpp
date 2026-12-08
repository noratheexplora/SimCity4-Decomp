//@@block 0080F340
extern int DAT_00b4f808[]; extern int DAT_00b4f608[]; extern int DAT_00b4fa08[];
extern int DAT_00b4ed00[]; extern int DAT_00b4f138[]; extern int DAT_00b4e758[];
extern int DAT_00b4ecf0[]; extern int DAT_00b4f128[]; extern int DAT_00b4e748[];
extern int DAT_00b4ed04[]; extern int DAT_00b4f13c[]; extern int DAT_00b4e75c[];
extern int DAT_00b4ecf4[]; extern int DAT_00b4f12c[]; extern int DAT_00b4e74c[];
#define MERGE(h, l) (((h) & 0xffff0000) + (unsigned short)(l))
#pragma code_seg(".text$0080F340")
void __cdecl FUN_0080f340(char *p, int *out, int n)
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
                        unsigned lo = DAT_00b4ed00[(c >> 11) & 0x1ff] + DAT_00b4f138[c >> 23] + DAT_00b4e758[c & 0x1ff];
                        c = DAT_00b4fa08[c_154[2]] + s;
                        hi = DAT_00b4ecf0[(c >> 11) & 0x1ff] + DAT_00b4f128[c >> 23] + DAT_00b4e748[c & 0x1ff];
                        *out = MERGE(hi, lo);
                        {
                            char *  c_153 = c_154;
                            char * c_90 = c_153;
                            s = DAT_00b4f808[c_90[5]] + DAT_00b4f608[c_90[4]];
                        }
                        c = DAT_00b4fa08[p[7]] + s;
                        lo = DAT_00b4ed04[(c >> 11) & 0x1ff] + DAT_00b4f13c[c >> 23] + DAT_00b4e75c[c & 0x1ff];
                        p += 4;
                        c = DAT_00b4fa08[p[2]] + s;
                        hi = DAT_00b4ecf4[(c >> 11) & 0x1ff] + DAT_00b4f12c[c >> 23] + DAT_00b4e74c[c & 0x1ff];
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
// improves: 0080F340
// cleaner: volatile removed (automatic)
