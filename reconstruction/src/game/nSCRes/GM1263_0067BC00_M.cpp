//@@block 0067BC00
struct G139E_0067BC00 { char b[0x1c]; };
struct G139S_0067BC00 { int p0; char *b; char *e; int size() { return e - b; } };
float __cdecl F67bb20_0067BC00(char *s, char **end);
void __cdecl F67a250_0067BC00(G139E_0067BC00 *e, const char *msg);
extern "C" void __stdcall __CxxThrowException(void*, void*); // 0x9ef84f
extern char DAT_00b024f4[];
#pragma code_seg(".text$0067BC00")
int __cdecl F0067BC00(G139S_0067BC00 *s)
{
    G139S_0067BC00 * c_38 = *(G139S_0067BC00 * volatile*)&s;
    G139S_0067BC00 *t = c_38;
    char *b = c_38->b;
    float v = F67bb20_0067BC00(b, (char **)&s);
    G139E_0067BC00 ex;
    float r = v + 12582912.0f;
    if (t->size() + b != (char *)s)
    {
        F67a250_0067BC00(&ex, "Bad integer");
        __CxxThrowException(&ex, DAT_00b024f4);
    }
    return *(int *)&r - 0x4b400000;
}
#pragma code_seg()





