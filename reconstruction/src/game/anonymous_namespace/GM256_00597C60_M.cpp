struct Exc_00597C60 { char b[0x1c]; };
struct A20_00597C60 { char b[0x14]; };
struct Args_00597C60 { A20_00597C60 *b, *e; };
void __cdecl F_0067A250_83(Exc_00597C60 *, char *);
extern char DAT_00a9fef0[];
extern char DAT_00b024f4[];
void __declspec(noreturn) __stdcall F_009EF84F_83(void *, void *);
float __cdecl F_0067BBA0(A20_00597C60 *);
struct Cmd_00597C60 { void Parse(Args_00597C60 *a, float *ctx); };
#pragma code_seg(".text$00597C60")
void Cmd_00597C60::Parse(Args_00597C60 *a, float *ctx)
{
    A20_00597C60 *p = a->b;
    if ((unsigned)(a->e - p) <= 1) {
        Exc_00597C60 e;
        F_0067A250_83(&e, DAT_00a9fef0);
        F_009EF84F_83(&e, DAT_00b024f4);
    }
    ctx[0x1cc / 4] = F_0067BBA0(p + 1);
}
#pragma code_seg()
