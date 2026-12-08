//@@block 00811A70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
#pragma intrinsic(memcpy)
struct G1002i_Lock { V1 virtual void Lock(); virtual void Unlock(); };
struct G1002i_Guard {
    G1002i_Lock* l;
    __forceinline G1002i_Guard(G1002i_Lock* p) : l(p) { l->Lock(); }
    __forceinline ~G1002i_Guard() { l->Unlock(); }
};
struct G1002i_Ring {
    int f0; short* begin; short* end; int fc; short* rd; short* wr; G1002i_Lock lock;
    int Read(void* dst, int n);
};
#pragma code_seg(".text$00811A70")
int G1002i_Ring::Read(void* dst, int n)
{
    int tail;
    G1002i_Guard g(&lock);
    int r_21;
    if (rd != wr)
    {
        if (rd < wr)
        {
            short* c_155 = rd;
            int avail = (wr - c_155) * 2;
            if (n > avail)
            {
                n = avail;
            }
        }
        else
        {
            if (((wr - begin) * 2 + tail) < n)
            {
                short* c_385 = *(short* *)&begin;
                n = ((wr - c_385) * 2 + tail);
            }
            if (n <= tail)
            {
                tail = (end - rd) * 2;
            }
            else
            {
                memcpy(dst, rd, tail);
                memcpy((char*)dst + tail, (*(short* *)&begin), n - tail);
                rd = begin + (unsigned)(n - tail) / 2;
                short* c_191 = *(short* *)&rd;
                return n;
            }
        }
        memcpy(dst, rd, n);
        rd += n >> 1;
        r_21 = n;
        if (rd == end)
        {
            rd = begin;
            short* c_561 = *(short* *)&rd;
        }
    }
    else
    {
        r_21 = 0;
    }
    return r_21;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00811A70
// cleaner: volatile removed (automatic)
