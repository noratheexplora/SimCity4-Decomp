struct Exc83_005987D0 { char b[0x1c]; };
struct A20_83_005987D0 { char b[0x14]; };
struct Args83_005987D0 { A20_83_005987D0 *b, *e; };
void __cdecl F_0067A250_83(Exc83_005987D0 *, char *);
extern char DAT_00a9fef0[];
extern char DAT_00b024f4[];
void __declspec(noreturn) __stdcall F_009EF84F_83(void *, void *);
extern char DAT_00b0a4f0[];
int __cdecl F_0067AAF0_83(A20_83_005987D0 *, char *, int);
struct Cmd83_005987D0 { void Parse(Args83_005987D0 *a, int *ctx); };
#pragma code_seg(".text$005987D0")
void Cmd83_005987D0::Parse(Args83_005987D0 *a, int *ctx)
{
    A20_83_005987D0 *p = a->b;
    if ((unsigned)(a->e - p) <= 1) {
        Exc83_005987D0 e;
        F_0067A250_83(&e, DAT_00a9fef0);
        F_009EF84F_83(&e, DAT_00b024f4);
    }
    ctx[0x3fc / 4] = F_0067AAF0_83(p + 1, DAT_00b0a4f0, 0);
}
#pragma code_seg()
