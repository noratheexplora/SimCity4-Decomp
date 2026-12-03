//@@block 004D8730
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Str8730 { void *vt; char *b, *e, *eos; int n; unsigned Strlen_0090e4b6(); };
struct S2_8730 { char *b, *e, *eos; void assign_00408a70(char *f, char *l, char *tag); };
struct A8730 { int x0; };
struct B8730 { S2_8730 s; };
struct R8730 : A8730, B8730 { };
struct Tool8730 { V4 V1 virtual void Set(void *); V1 virtual void Show(int); };
struct Msg8730 { V4 V4 V1 V1 V1 virtual void Send(unsigned, unsigned, int, int, int); };
extern Msg8730 *DAT_00b43cb8;
extern void *PTR_FUN_00a80810;
void *__cdecl FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void *);
struct Sign8730 {
    char pad0[0x2c]; int state; Tool8730 *tool; char pad34[8]; R8730 r3c; char pad4c[8]; S2_8730 s54;
    char OnMouseUpL(int, int, int);
};
#pragma code_seg(".text$004D8730")
char Sign8730::OnMouseUpL(int, int, int)
{
    bool go = state == 1;
    if (state == 2) {
        Str8730 s;
        s.b = 0; s.e = 0; s.eos = 0;
        char *p = (char *)FUN_0090cf54(8);
        s.b = p; s.e = p; s.eos = p + 8; *p = 0;
        s.vt = &PTR_FUN_00a80810;
        s.n = 0;
        tool->Set(&s);
        if (s.Strlen_0090e4b6() == 0) go = true;
        if (DAT_00b43cb8) DAT_00b43cb8->Send(0xea451903, 0x2c16da29, 0, 0, 0);
        s.vt = &PTR_FUN_00a80810;
        if (s.b) FUN_0090cf63(s.b);
    }
    if (go) {
        state = 3;
        R8730 *r = &r3c;
        tool->Set(r);
        tool->Show(1);
        B8730 *b = r;
        S2_8730 *src = &b->s;
        if (src != &s54) { char tag; s54.assign_00408a70(src->b, src->e, &tag); }
    }
    if (state != 3) state = 0;
    return 1;
}
#pragma code_seg()



