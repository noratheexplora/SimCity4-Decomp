//@@block 004C9120
void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct Str { void *vt; char *b, *e, *c; long z; };
#define SINIT(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63(s.b);
int __cdecl GetLandValue_004c4210(void *p);
bool __cdecl SC4LoadString_00603040(Str *s, unsigned a, unsigned b, int c);
bool __cdecl SetStaticControlText_004c3c00(void *a, unsigned b, Str *s);
#pragma code_seg(".text$004C9120")
bool __cdecl SetOrGetRCIBuildingLandValue(void *a1, unsigned a2, bool flag, void *p)
{
    if (flag && p)
    {
        int r = GetLandValue_004c4210(p);
        Str s;
        SINIT(s);
        switch (r)
        {
        case 1:
            SC4LoadString_00603040(&s, 0xea5524eb, 0x4a5fe266, 0);
            break;
        case 2:
            SC4LoadString_00603040(&s, 0xea5524eb, 0xa5fe260, 0);
            break;
        case 3:
            SC4LoadString_00603040(&s, 0xea5524eb, 0xaa5fe249, 0);
            break;
        default:
            SC4LoadString_00603040(&s, 0xea5524eb, 0x4a5fe266, 0);
            break;
        }
        SetStaticControlText_004c3c00(a1, a2, &s);
        SFREE(s);
    }
    return true;
}
#pragma code_seg()



