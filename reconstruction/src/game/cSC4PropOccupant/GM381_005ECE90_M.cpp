#define V1(a) virtual void a();
#define V4(a) V1(a##0) V1(a##1) V1(a##2) V1(a##3)
struct S_005ECE90 { V4(a) virtual void M10(unsigned char v); virtual void M14(unsigned char v); V1(v6) virtual void M1c(int v); V1(v8) virtual void M24(int v); V4(b) V4(c) virtual unsigned char M48(); };
struct X_005ECE90 { int a, b; char s1[0x10]; char s2[0x10]; };
struct T_005ECE90 {
    char pad[0x30]; char s30[12]; char s3c[12]; X_005ECE90 *f48; int f4c; unsigned short f50; unsigned char f52, f53, f54, f55, f56, f57, f58;
    bool Q_005e8cd0(S_005ECE90 *s);
    bool Write(S_005ECE90 *s);
};
extern int *DAT_00b231a4;
void __cdecl FUN_005da580(S_005ECE90 *s, void *o);
void __cdecl FUN_005d9fd0(S_005ECE90 *s, bool b);
void __cdecl FUN_005da1a0(S_005ECE90 *s, void *o);
#pragma code_seg(".text$005ECE90")
bool T_005ECE90::Write(S_005ECE90 *s)
{
    s->M1c(6);
    if (Q_005e8cd0(s)) {
        s->M24(DAT_00b231a4[f50]);
        FUN_005da580(s, s30);
        FUN_005da580(s, s3c);
        s->M10(f55);
        s->M14(f57);
        s->M14(f52);
        s->M14(f53);
        bool p = f48 != 0;
        FUN_005d9fd0(s, p);
        if (p) {
            s->M24(f48->a);
            s->M24(f48->b);
            FUN_005da1a0(s, f48->s1);
            FUN_005da1a0(s, f48->s2);
        }
        s->M14(f56);
        s->M14(f58);
        s->M24(f4c);
        s->M14(f54);
    }
    return !s->M48();
}
#pragma code_seg()

