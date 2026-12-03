//@@block 005A10B0
struct SS_005A10B0 { char* b; char* e; char* c; void Assign(char*, char*, char*); };
struct Sub_005A10B0 { char* b; char* e; };
struct Arg { int h; Sub_005A10B0 s; int p[2]; };
struct Args_005A10B0 { Arg* v; };
struct Err_005A10B0 { int d[7]; };
struct TMap_005A10B0 { int head; int Find(SS_005A10B0*); int* At(SS_005A10B0*); };
struct Draw_005A10B0 { char p[0xac]; TMap_005A10B0 map; char q[0xf0 - 0xb0]; unsigned flags; char r[0x1c0 - 0xf4]; int tex; };
extern int* DAT_00b22d2c_005A10B0;
extern int DAT_00b024f4_005A10B0;
void FUN_005a1220_005A10B0(Args_005A10B0*, unsigned*);
char FUN_0067a7d0_005A10B0(int**, Args_005A10B0*, const char*, int);
int FUN_0067a660_005A10B0(int**, Args_005A10B0*, int);
void FUN_0090cf63_005A10B0(void*);
void FUN_0067a250_005A10B0(Err_005A10B0*, const char*, ...);
extern "C" int tolower(int);
__declspec(noreturn) void __stdcall FUN_009ef84f_005A10B0(void*, void*);
#pragma code_seg(".text$005A10B0")
void __stdcall FUN_005a10b0_005A10B0(Args_005A10B0* args, Draw_005A10B0* d)
{
    unsigned* fl = &d->flags;
    FUN_005a1220_005A10B0(args, fl);
    if (FUN_0067a7d0_005A10B0(&DAT_00b22d2c_005A10B0, args, "vflip", 0))
    {
        *fl |= 0x40000000;
    }
    if (FUN_0067a7d0_005A10B0(&DAT_00b22d2c_005A10B0, args, "hflip", 0))
    {
        *fl |= 0x20000000;
    }
    char need = d->tex == 0;
    if (FUN_0067a660_005A10B0(&DAT_00b22d2c_005A10B0, args, need != 0) > 0)
    {
        Arg* a = &args->v[*DAT_00b22d2c_005A10B0];
        Sub_005A10B0* su = a != 0 ? &a->s : 0;
        SS_005A10B0 s;
        char al;
        s.b = 0;
        s.e = 0;
        s.c = 0;
        s.Assign(su->b, su->e, &al);
        char* e = s.e;
        for (char* p = s.b; p != e; p++)
        {
            *p = (char)tolower(*p);
        }
        int end = d->map.head;
        if (d->map.Find(&s) != end)
        {
            d->tex = *d->map.At(&s);
            if (s.b)
            {
                FUN_0090cf63_005A10B0(s.b);
            }
        }
        else
        {
            Err_005A10B0 err;
            FUN_0067a250_005A10B0(&err, "No such texture: '%s'", args->v[*DAT_00b22d2c_005A10B0].s.b);
            FUN_009ef84f_005A10B0(&err, &DAT_00b024f4_005A10B0);
        }
    }
}
#pragma code_seg()




