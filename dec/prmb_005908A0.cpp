//@@block 005908A0
#undef VP_
#undef VP
#undef V1
#undef V4
#undef V16
#undef V64
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#undef M
#define M(T,o) (*(T*)((char*)s + (o)))
struct Bf59 { unsigned b0 : 1, b1 : 1, b2 : 1, b3 : 1; };
struct T59 { float x, y; };
struct E59 { Bf59 fl; int p[3]; int f10; int idx; };
struct G59 { char p[0xc]; E59 *b; E59 *e; char q[0x38 - 0x1c]; };
struct VV59 { void *a, *b, *c; void Assign(const void *); };
struct VF59 { void *a, *b, *c; void Assign(const void *); };
struct Sx59 { V16 V16 V4 V4 V1 V1 virtual int Make(void *, float *); };
extern Sx59 *DAT_00b43dd0;
struct W59 { void F540(void *, float *, int); void Fe70(void *); };
#pragma code_seg(".text$005908A0")
void __fastcall FUN_005908a0(char *s, int, char *o)
{
    char * c_5 = o;
    {
        G59 *g = &M(G59 *,0xac)[*(int *)(c_5 + 0x20)];
        float x = *(float *)(c_5 + 0x94), y = *(float *)(c_5 + 0x98), z = *(float *)(c_5 + 0x9c);
        T59 pp;
        pp.x = z * *(float *)(c_5 + 0x40) + y * *(float *)(c_5 + 0x3c) + x * *(float *)(c_5 + 0x38);
        pp.y = z * *(float *)(c_5 + 0x58) + y * *(float *)(c_5 + 0x54) + x * *(float *)(c_5 + 0x50);
        float sc = *(float *)(c_5 + 0x68);
        pp.x = pp.x * sc;
        pp.y = pp.y * sc;
        pp.x = pp.x + *(float *)(c_5 + 0x5c);
        pp.y = pp.y + *(float *)(c_5 + 0x64);
        *(int *)(c_5 + 0x144) = 0;
        for (E59 *e = g->b; e != g->e; ++e)
        {
            Bf59 fl = e->fl;
            if (fl.b0)
            {
                T59 t;
                float *a;
                if (fl.b1)
                {
                    t = pp;
                    a = (float *)&t;
                }
                else
                {
                    a = 0;
                }
                *(int *)(c_5 + 0x144) = DAT_00b43dd0->Make(M(char *,0x12c) + e->idx * 0x28, a);
            }
            else
            {
                if (fl.b2)
                {
                    if (fl.b1)
                    {
                        T59 t;
                        t = pp;
                        ((W59 *)s)->F540(M(char *,0x14c) + e->idx * 0x1c, (float *)&t, e->f10);
                    }
                    else
                    {
                        char *it = M(char *,0x14c) + e->idx * 0x1c;
                        ((VV59 *)(s + 0xd28))->Assign(it);
                        ((VF59 *)(s + 0xd34))->Assign(it + 0xc);
                        M(float,0xd40) = *(float *)(it + 0x18);
                        M(int,0xd44) = 0;
                        M(float,0xd48) = 1.0f / M(float,0xd40);
                        M(char,0xd4c) = 0;
                    }
                }
                else
                {
                    if (fl.b3)
                    {
                        ((W59 *)s)->Fe70(M(char *,0x14c) + e->idx * 0x1c);
                    }
                }
            }
        }
    }
}
#pragma code_seg()
