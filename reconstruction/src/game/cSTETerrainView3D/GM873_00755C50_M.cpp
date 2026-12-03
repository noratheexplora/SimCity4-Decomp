//@@block 00755C50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned char u8;
struct Val873 { V64 V16 V4 V4 V4 V1 V1 V1 virtual u8* Data(); };
struct Prop873 { V4 V1 virtual Val873* Value(); };
struct PH873 { V4 V4 V1 virtual Prop873* Get(unsigned int id); };
struct Res873 { V1 V1 virtual void Release(); V4 virtual PH873* Props(); };
struct Key873 { unsigned int t, g, i; };
struct RM873 { V1 V1 V1 virtual bool Get(Key873* k, unsigned int iid, Res873** r, int a, int b); };
extern RM873* g_rm873;
bool __cdecl FUN_005fd390(PH873*, unsigned int, void*);
struct C4_873 { u8 a, b, c, d; };
__forceinline void Rd873(PH873* ph, unsigned int id, unsigned int* out)
{
    Prop873* p = ph->Get(id);
    if (p) {
        u8* s = p->Value()->Data();
        C4_873 t;
        t.a = s[2]; t.b = s[1]; t.c = s[0]; t.d = s[3];
        *out = *(unsigned int*)&t;
    }
}
#pragma code_seg(".text$00755C50")
void __cdecl Read873(unsigned int* out, void* p2)
{
    Key873 k;
    Res873* r;
    k.t = 0x6534284a; k.g = 0x88cd66e9; k.i = 1;
    if (g_rm873->Get(&k, 0xa52160f5, &r, 0, 0)) {
        PH873* ph = r->Props();
        Rd873(ph, 0x497f42a4, &out[0]);
        Rd873(ph, 0xe97f42b0, &out[1]);
        Rd873(ph, 0xa97f42ce, &out[2]);
        Rd873(ph, 0x097f4c4e, &out[3]);
        FUN_005fd390(ph, 0x297f42b7, p2);
        r->Release();
    }
}
#pragma code_seg()




