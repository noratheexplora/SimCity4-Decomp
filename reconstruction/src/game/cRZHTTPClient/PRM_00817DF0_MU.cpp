//@@block 00817DF0
extern "C" int __cdecl _stricmp(const char *, const char *);
extern char DAT_00abf810_00817DF0[];
extern char DAT_00abf858[][4];
struct G168_00817DF0_00817DF0 {
    static long F(const char *s, bool full);
};
#pragma code_seg(".text$00817DF0")
long G168_00817DF0_00817DF0::F(const char *s, bool full)
{
    if (full != 0)
    {
        unsigned i = 0;
        if (i < 7)
        {
            do
            {
                const char * c_26;
                {
                    const char * c_150 = s;
                    {
                        const char * c_103 = c_150;
                        c_26 = c_103;
                    }
                }
                {
                    const char * a_85 = DAT_00abf810_00817DF0 + i * 10;
                    if (_stricmp(c_26, a_85) == 0)
                    {
                        return i + 1;
                    }
                }
                i++;
            }
            while (i < 7);
        }
    }
    else
    {
        {
            unsigned i = 0;
            if (i < 7)
            {
                do
                {
                    const char * c_298 = s;
                    {
                        const char * c_287 = c_298;
                        const char * c_86 = c_287;
                        {
                            const char * c_19 = c_86;
                            const char * a_206 = DAT_00abf858[i];
                            if (0 == _stricmp(c_19, a_206))
                            {
                                return i + 1;
                            }
                        }
                    }
                    i++;
                }
                while (i < 7);
            }
        }
    }
    return 0;
}
#pragma code_seg()
