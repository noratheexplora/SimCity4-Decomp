//@@block 0067BC70
struct G1262E_0067BC70 { char b[0x1c]; };
struct G1262S_0067BC70 { int f0; char *f4; char *f8; int len() { return f8 - f4; } };
void __cdecl G1262X_0067A250(G1262E_0067BC70 *, char *);
extern char DAT_00aaedbc[];
extern char DAT_00b024f4[];
void __declspec(noreturn) __stdcall G1262T_009EF84F(void *, void *);
float __cdecl G1262P_0067BB20(char *s, G1262S_0067BC70 **end);
#pragma code_seg(".text$0067BC70")
unsigned long __cdecl G1262_0067BC70(G1262S_0067BC70 *o)
{
    G1262S_0067BC70 * c_38 = *(G1262S_0067BC70 * volatile*)&o;
    G1262S_0067BC70 *s = c_38;
    char *b = c_38->f4;
    unsigned long v = (unsigned long)G1262P_0067BB20(b, &o);
    G1262E_0067BC70 e;
    if (s->len() + b != (char *)o)
    {
        G1262X_0067A250(&e, DAT_00aaedbc);
        G1262T_009EF84F(&e, DAT_00b024f4);
    }
    return v;
}
#pragma code_seg()





