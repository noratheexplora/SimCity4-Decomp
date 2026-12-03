extern int DAT_00b4d4ec;
extern short DAT_00b4c8d0[];
#pragma code_seg(".text$0075D4E0")
void __cdecl G136F_0075D4E0(int n)
{
    if (n != DAT_00b4d4ec) {
        int i = 0;
        DAT_00b4d4ec = n;
        if (0 < n) {
            short* p = DAT_00b4c8d0;
            do {
                *p++ = (short)i;
                *p++ = (short)(i + n + 1);
                *p++ = (short)(i + n + 2);
                *p++ = (short)i;
                *p++ = (short)(i + n + 2);
                *p++ = (short)(i + 1);
                i++;
            } while (i < n);
        }
    }
}
#pragma code_seg()
