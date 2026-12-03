//@@block 00626D30
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct P8_00626D30 { int a, b; };
struct V8_00626D30 { P8_00626D30 *b, *e, *c; };
struct VUL_00626D30 { unsigned *b, *e, *c; };
struct IR_00626D30 { virtual void a0_00626D30(); virtual void AddRef(); virtual void Release(); };
struct IMsg_00626D30 { V4 V1 V1 virtual void Unreg(void *, unsigned); };
struct IVw_00626D30 { V16 V16 V1 virtual void Rem(void *); };
struct Prev_00626D30 : IR_00626D30 { void Shutdown(); };
extern IMsg_00626D30 *DAT_00b43ccc_00626D30;
extern IVw_00626D30 *DAT_00b43dd0_00626D30;
void *__cdecl FUN_009eeb70_00626D30(void *, const void *, unsigned);
__forceinline void EraseAll_00626D30(VUL_00626D30 *v) {
    unsigned *last = v->e;
    unsigned *end = v->e;
    unsigned *first = v->b;
    if (last != end) {
        unsigned n = (char *)end - (char *)last;
        first = (unsigned *)((char *)FUN_009eeb70_00626D30(first, last, n) + n);
    }
    v->e = first;
}
__forceinline void EraseAll8_00626D30(V8_00626D30 *v) {
    P8_00626D30 *s = v->e;
    P8_00626D30 *d = v->b;
    for (int n = v->e - s; n > 0; --n) {
        d->a = s->a;
        d->b = s->b;
        ++s;
        ++d;
    }
    v->e = d;
}
struct Tool_00626D30 {
    V16 virtual void s16_00626D30(); virtual void s17_00626D30();
    char p4[0x14];
    char b18; char p19[0x44 - 0x19];
    IR_00626D30 *p44; IR_00626D30 *p48; IR_00626D30 *p4c; char p50[0x60 - 0x50];
    V8_00626D30 v60; char p6c[0x118 - 0x6c];
    V8_00626D30 v118; char p124[0x1f0 - 0x124];
    Prev_00626D30 *p1f0; std::vector<unsigned long> v1f4; char p200[0x364 - 0x200];
    IR_00626D30 *p364;
    char Shutdown();
};
#pragma code_seg(".text$00626D30")
char Tool_00626D30::Shutdown()
{
    if (b18)
    {
        if (DAT_00b43ccc_00626D30)
        {
            DAT_00b43ccc_00626D30->Unreg(p4, 0xa6b79602);
        }
        v1f4.clear();
        s17_00626D30();
        EraseAll8_00626D30(&v118);
        V8_00626D30 * a_5 = &v60;
        EraseAll8_00626D30(a_5);
        s16_00626D30();
        if (p4c)
        {
            p4c->Release();
            p4c = 0;
        }
        if (p48 != 0)
        {
            p48->Release();
            p48 = 0;
        }
        if (p44)
        {
            p44->Release();
            p44 = 0;
        }
        if (p364)
        {
            p364->Release();
            p364 = 0;
        }
        if (p1f0)
        {
            DAT_00b43dd0_00626D30->Rem(p1f0);
            p1f0->Shutdown();
            Prev_00626D30 *p = p1f0;
            if (p)
            {
                p1f0 = 0;
                p->Release();
            }
        }
        b18 = 0;
    }
    return 1;
}
#pragma code_seg()




