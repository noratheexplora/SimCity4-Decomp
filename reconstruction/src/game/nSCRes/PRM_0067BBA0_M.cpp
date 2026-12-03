struct G85E_0067BBA0 { char b[0x1c]; };
struct G85S_0067BBA0 { int f0; char *f4; char *f8; int len() { return f8 - f4; } };
void __cdecl G85X_0067A250(G85E_0067BBA0 *, char *);
extern char DAT_00aaeda0[];
extern char DAT_00b024f4[];
void __declspec(noreturn) __stdcall G85T_009EF84F(void *, void *);
float __cdecl G85P_0067BB20(char *s, G85S_0067BBA0 **end);
#pragma code_seg(".text$0067BBA0")
float __cdecl G85_0067BBA0(G85S_0067BBA0 *o)
{
    G85S_0067BBA0 * c_38 = *(G85S_0067BBA0 * volatile*)&o;
    G85S_0067BBA0 *s = c_38;
    char *b = c_38->f4;
    float v = G85P_0067BB20(b, &o);
    G85E_0067BBA0 e;
    if (s->len() + b != (char *)o)
    {
        G85X_0067A250(&e, DAT_00aaeda0);
        G85T_009EF84F(&e, DAT_00b024f4);
    }
    return v;
}
#pragma code_seg()
