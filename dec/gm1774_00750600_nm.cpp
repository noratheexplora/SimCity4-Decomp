// NM 00750600: orig 406 B, ours 407 B; clean rewrite: calls are thiscall on 4 global 8-byte objects (draft cdecl, ecx missing) and draft had stores after return; remains: original keeps the bool param in bl (push ebx) across the calls, ours reloads it from the arg slot
//@@block 00750600
struct St_7506 { void Set(int a, int b, int c, int d, int e, int f, int g, int h, int i, int j, int k, float l, int m, int n); int pad[2]; };
extern St_7506 DAT_00b4bda0[4];
extern unsigned char DAT_00b0d6f0, DAT_00b0d6f1, DAT_00b0d6f2, DAT_00b0d6f3, DAT_00b0d6f4, DAT_00b0d6f5, DAT_00b0d6f6;
extern bool DAT_00b4bd8c;
extern bool DAT_00b4bd8d;
#pragma code_seg(".text$00750600")
void __cdecl FUN_00750600(bool on)
{
    if (on) {
        DAT_00b4bda0[0].Set(1,1,1,0,0,0,0,3,-1,-1,-1,-1.0f,-1,-1);
        DAT_00b4bda0[1].Set(1,1,1,0,0,0,0,4,-1,-1,-1,-1.0f,-1,-1);
        DAT_00b4bda0[2].Set(1,1,1,0,0,1,0,3,-1,-1,-1,-1.0f,1,-1);
        DAT_00b4bda0[3].Set(1,1,1,0,0,1,0,4,-1,-1,-1,-1.0f,1,-1);
        DAT_00b0d6f4 = 0;
        DAT_00b0d6f5 = 3;
    } else {
        DAT_00b4bda0[0].Set(1,1,1,0,1,0,0,3,4,5,-1,-1.0f,-1,-1);
        DAT_00b4bda0[1].Set(1,1,1,0,1,0,0,4,4,5,-1,-1.0f,-1,-1);
        DAT_00b4bda0[2].Set(1,1,1,0,1,1,0,3,4,5,-1,-1.0f,1,-1);
        DAT_00b4bda0[3].Set(1,1,1,0,1,1,0,4,4,5,-1,-1.0f,1,-1);
        DAT_00b0d6f4 = 1;
        DAT_00b0d6f5 = 0;
        DAT_00b0d6f6 = 3;
    }
    DAT_00b4bd8d = on;
    DAT_00b0d6f0 = 2;
    DAT_00b0d6f1 = 0;
    DAT_00b0d6f2 = 2;
    DAT_00b0d6f3 = 0x20;
    DAT_00b4bd8c = true;
}
#pragma code_seg()
