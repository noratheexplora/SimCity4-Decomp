//@@block 00803E10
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
struct Xf80 { unsigned char cnt, fl; float m[9]; float t[3]; float sc; };
struct Ob80 { V4 V4 V1 virtual void GetXf(Xf80 *); };
struct Ms80 { V4 virtual char **Mesh(unsigned); V1 virtual char *Get(int); };
struct Ld80 { V16 V4 V4 V1 V1 V1 virtual void Light(int, void *, int, char *, int, float *); };
struct W80 { void CreateNormals(); };
int __cdecl FUN_008d01f0(int);
struct V80 { float x, y, z; };__forceinline V80 neg80(const V80 &a) { V80 r; r.x = -a.x; r.y = -a.y; r.z = -a.z; return r; }
#pragma code_seg(".text$00803E10")
void __fastcall FUN_00803e10(char *s, int, Ld80 *m, char flip)
{
    if (M(int,0x24) == M(int,0x28)) ((W80 *)s)->CreateNormals();
    char *x = M(Ms80 *,4)->Get(0);
    x[4] |= 8;
    Xf80 xf;
    xf.m[0] = 1.0f; xf.m[3] = 0; xf.m[6] = 0;
    xf.m[1] = 0; xf.m[4] = 1.0f; xf.m[7] = 0;
    xf.m[2] = 0; xf.m[5] = 0; xf.m[8] = 1.0f;
    xf.sc = 1.0f;
    xf.t[0] = 0; xf.t[1] = 0; xf.t[2] = 0;
    xf.fl = 0;
    xf.cnt = 0;
    M(Ob80 *,0)->GetXf(&xf);
    float r[9];
    *(int *)&r[0] = *(int *)&xf.m[0];
    *(int *)&r[1] = *(int *)&xf.m[1];
    *(int *)&r[2] = *(int *)&xf.m[2];
    *(int *)&r[3] = *(int *)&xf.m[3];
    *(int *)&r[4] = *(int *)&xf.m[4];
    *(int *)&r[5] = *(int *)&xf.m[5];
    *(int *)&r[6] = *(int *)&xf.m[6];
    *(int *)&r[7] = *(int *)&xf.m[7];
    *(int *)&r[8] = *(int *)&xf.m[8];
    if (flip) {
        r[6] = -xf.m[6]; r[7] = -xf.m[7]; r[8] = -xf.m[8];
        r[3] = -xf.m[3]; r[4] = -xf.m[4]; r[5] = -xf.m[5];
        r[0] = -xf.m[0]; r[1] = -xf.m[1]; r[2] = -xf.m[2];
    }
    for (unsigned i = 0; i < (unsigned)(M(int **,0x10) - M(int **,0xc)); ++i) {
        int *f = M(int **,0xc)[i];
        if (*f == FUN_008d01f0(2)) {
            char **mesh = M(Ms80 *,4)->Mesh(i);
            int *vv = (int *)(M(char *,0x24) + i * 12);
            m->Light((vv[1] - vv[0]) / 12, (void *)vv[0], 12, *(char **)(*mesh + 8) + 12, 24, r);
        }
    }
}
#pragma code_seg()


