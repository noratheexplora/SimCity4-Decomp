extern "C" int __cdecl isspace_009EF696(int c);
void __cdecl G130Fmt_0067A250(void *buf, const char *fmt, int c);
__declspec(noreturn) void __cdecl G130Throw_009EF84F(void *obj, const void *ti);
extern char DAT_00b024f4[];
#pragma code_seg(".text$0067ABC0")
void __cdecl G130F_0067ABC0(const char **pp, char want)
{
    char buf[28];
    while (isspace_009EF696(**pp))
        (*pp)++;
    if (**pp != want) {
        G130Fmt_0067A250(buf, "Expected '%c'", want);
        G130Throw_009EF84F(buf, DAT_00b024f4);
    }
    (*pp)++;
}
#pragma code_seg()
