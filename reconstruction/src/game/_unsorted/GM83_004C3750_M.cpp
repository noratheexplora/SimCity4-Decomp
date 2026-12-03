struct D83_004C3750 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void V14(const char*); };
extern D83_004C3750 *DAT_00b21850;
int F_009efbc1(char *b, int n, const char *f, char *a);
#pragma code_seg(".text$004C3750")
void G83_004C3750(const char *fmt, ...)
{
    char buf[0x200];
    F_009efbc1(buf, 0x1ff, fmt, (char *)(&fmt + 1));
    buf[0x1ff] = 0;
    if (DAT_00b21850) DAT_00b21850->V14(buf);
}
#pragma code_seg()
