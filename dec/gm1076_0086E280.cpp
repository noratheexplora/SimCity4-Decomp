//@@block 0086E280
struct Req_86E280 { char pad[0x14]; unsigned int pos; unsigned int end; int x1c; int p20; char active; };
struct Strm_86E280 { char pad[0x24]; unsigned short rateA; short p26; unsigned short rateB; char pad2a[0x104 - 0x2a]; Req_86E280* cur; };
extern bool DAT_00b50a78;
Strm_86E280* FUN_008695d0(int h);
Req_86E280* FUN_0086e6f0(int h);
unsigned __int64 FUN_0086d8d0(unsigned int a, unsigned int b);
unsigned int FUN_0086d940(unsigned __int64 a, unsigned int b);
#pragma code_seg(".text$0086E280")
int FUN_0086e280(int h, unsigned int* out)
{
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    out[3] = 0;
    if (!DAT_00b50a78) return -10;
    if (h < 0) return -8;
    Strm_86E280* s = FUN_008695d0(h & 0xff);
    if (s == 0) return -8;
    Req_86E280* r = FUN_0086e6f0(h);
    if (r != 0) {
        if (!r->active) {
            out[0] = 0;
            return 0;
        }
        unsigned short rate;
        if (s->cur == r) {
            out[0] = 2;
            rate = s->rateA;
        } else {
            out[0] = 1;
            rate = s->rateB;
        }
        out[1] = FUN_0086d940(FUN_0086d8d0(r->pos, 1000), rate);
        out[2] = FUN_0086d940(FUN_0086d8d0(r->end - r->pos, 1000), rate);
        out[3] = (unsigned int)(r->x1c * 1000) / rate;
        return 0;
    }
    out[0] = 3;
    return 0;
}
#pragma code_seg()







