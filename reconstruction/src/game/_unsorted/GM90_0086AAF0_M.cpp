struct G90E_0086AAF0 { int a; int b; };
extern int DAT_00b50904;
extern G90E_0086AAF0 *DAT_00b50908;
#pragma code_seg(".text$0086AAF0")
G90E_0086AAF0 *G90F_0086AAF0(int v)
{
    int i = 0;
    if ((DAT_00b50904 & 0xffff) > 0) {
      do {
        G90E_0086AAF0 *p = DAT_00b50908;
        if (p[i].a == 0) {
            p[i].a = v;
            return &DAT_00b50908[i];
        }
        i++;
      } while (i < (DAT_00b50904 & 0xffff));
    }
    return 0;
}
#pragma code_seg()
