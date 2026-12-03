//@@block 005EC430
typedef unsigned int uint;
#pragma code_seg(".text$005EC430")
void FUN_005ec430_005EC430(short *base, int a, int b)
{
    short *e = base + b;
    uint v = (uint)(a * 4) / 6;
    for (short *p = base + a; p != e; v += 4) {
        *p++ = (short)v;
        *p++ = (short)(v + 1);
        *p++ = (short)(v + 2);
        *p++ = (short)v;
        *p++ = (short)(v + 2);
        *p++ = (short)(v + 3);
    }
}
#pragma code_seg()







