#define D4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
struct S80CB00 { D4(a) D4(b) D4(c) D4(d) virtual int get(); };
extern S80CB00 *DAT_00b43da4;
struct T80CB00 { char pad[0x80]; __int64 q; float f; int F(); };
#pragma code_seg(".text$0080CB00")
int T80CB00::F()
{
    return (int)((double)(DAT_00b43da4->get()) * f + (double)q);
}
#pragma code_seg()
