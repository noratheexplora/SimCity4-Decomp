// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct G218Src_0086E840_0086E840 { int Read_00872150(int **buf, int n); };
void __cdecl G218_Fill_008688B0_0086E840(void *p, int bytes);
struct G218S_0086E840_0086E840 { char pad[0x1c]; G218Src_0086E840_0086E840 *src; int pad2; int lim; int pos; };
#pragma code_seg(".text$0086E840")
int __cdecl G218_Unpack_0086E840_0086E840(G218S_0086E840_0086E840 *s, int n, int unused, int *buf)
{
    int *p = buf;
    if (s->pos >= s->lim)
        return -1;
    int got = s->src->Read_00872150(&p, n);
    s->pos += got;
    p += got;
    if (got < n) {
        int rest = n - got;
        G218_Fill_008688B0_0086E840(p, rest * 4);
        got += rest;
    }
    return got;
}
#pragma code_seg()
// submitted: wave5-d; model claude-opus-5-5
