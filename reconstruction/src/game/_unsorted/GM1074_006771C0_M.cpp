//@@block 006771C0
struct Arg67 { char d[0x14]; };
struct Vec67 { Arg67* b; Arg67* e; };
struct PErr67 { char d[28]; };
void __cdecl FUN_0067a250(PErr67* out, const char* msg);
void __stdcall Throw_009ef84f(void* obj, void* ti);
extern char DAT_00b024f4;
#pragma code_seg(".text$006771C0")
void __stdcall FUN_006771c0(Vec67* args, void* ctx)
{
    volatile int z;
    z = 0;
    if (args->e - args->b != 2) {
        PErr67 e;
        FUN_0067a250(&e, "wrong number of arguments");
        Throw_009ef84f(&e, &DAT_00b024f4);
    }
}
#pragma code_seg()



