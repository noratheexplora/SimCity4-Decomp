//@@block 004A8960
void *__cdecl Alloc_0090CF54(unsigned n);
void __cdecl Free_0090CF63(void *p);
struct Str { void *vt; char *b, *e, *c; long z; };
#define SINIT(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63(s.b);
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void __cdecl SC4CreateSavePathForCity_005dc790(void *a, int b, Str *s);
struct Strm_4A8960 {
    V4 V4 V1 V1 V1 virtual void SetName(Str *s);
    V1 virtual void SetC(void *p);
    V1 V1 V1 virtual void SetB(void *p);
    V4 V1 V1 V1 virtual void SetA(int v);
    V16 V16 V16 V4 V4 V4 V1 V1 virtual void SetSize(float w, float h);
};
struct City_4A8960 {
    char p0[0x1c];
    int sx, sy;
    char p24[0x14];
    int m38;
    char p3c[0x94];
    char nameD0[0x28];
    char pF8[4];
    void SetupCity(Strm_4A8960 *s);
};
#pragma code_seg(".text$004A8960")
void City_4A8960::SetupCity(Strm_4A8960 *s)
{
    s->SetB(pF8);
    s->SetC(nameD0);
    s->SetA(m38);
    Str str;
    SINIT(str);
    SC4CreateSavePathForCity_005dc790(nameD0, 0, &str);
    s->SetName(&str);
    s->SetSize((float)(sx << 10), (float)(sy << 10));
    SFREE(str);
}
#pragma code_seg()



