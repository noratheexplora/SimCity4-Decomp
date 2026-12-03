//@@block 00823780
struct G310_T { int p; int a; int b; void Init_004089B0(int s, int off, int n, char *al); };
struct G310_S { void *vt; G310_T t; int z; };
struct G310_U {
    char f0; char ok; char pad[2];
    int type;
    char data[0x10];
    int gf[40];
    bool Parse_008231B0(G310_S *s);
};
extern void *G310_vt;
void __cdecl G310_free_0090CF63(int p);
#pragma code_seg(".text$00823780")
void* __fastcall G310_00823780(G310_U *u)
{
    if (!u->ok)
    {
        char al;
        int src = (int)u + 8;
        if (src != 0)
        {
            src = src + 4;
        }
        else
        {
            src = 0;
        }
        G310_S s;
        s.t.Init_004089B0(src, 0, -1, &al);
        s.vt = &G310_vt;
        s.z = 0;
        u->Parse_008231B0(&s);
        if (s.t.p != 0)
        {
            G310_free_0090CF63(s.t.p);
        }
    }
    return (char*)u+0x30;
}
#pragma code_seg()



