struct ILock81_008115F0 { virtual void v00_008115F0(); virtual void Lock(); virtual void Unlock(); };
struct Guard81_008115F0 {
    ILock81_008115F0 *l;
    Guard81_008115F0(ILock81_008115F0 *p) : l(p) { l->Lock(); }
    ~Guard81_008115F0() { l->Unlock(); }
};
struct Coef81_008115F0 { short c1, c2; };
extern Coef81_008115F0 g_coefs_b0ed28_008115F0[];
extern int g_chan_b4fc0c_008115F0;
class XAStream81_008115F0 {
public:
    bool Decode(const unsigned char *p, unsigned int len);
    void *vt; short *begin; short *end; int pad0c; short *rd; short *wr; ILock81_008115F0 lock;
    char pad1c[0x38 - 0x1c]; int hist[2][2];
};
#pragma code_seg(".text$008115F0")

bool XAStream81_008115F0::Decode(const unsigned char *p, unsigned int len)
{
    const unsigned char* src = p;
    Guard81_008115F0 g(&lock);
    while (len > 0) {
        unsigned int hdr = *src;
        --len;
        src++;
        int shift = (hdr & 0xf) + 8;
        unsigned int idx = hdr >> 4;
        int c2 = g_coefs_b0ed28_008115F0[idx].c2;
        int c1 = g_coefs_b0ed28_008115F0[idx].c1;
        for (int i = 28; i != 0; i -= 2) {
            int s = (((int)((unsigned int)(*src >> 4) << 28) >> shift) + hist[g_chan_b4fc0c_008115F0][0] * c1 + hist[g_chan_b4fc0c_008115F0][1] * c2) >> 8;
            if (s < -0x8000) s = -0x8000;
            else if (s > 0x7fff) s = 0x7fff;
            *wr = (short)s;
            wr++;
            if (wr == end) wr = begin;
            if (wr == rd) return false;
            hist[g_chan_b4fc0c_008115F0][1] = s;
            s = (hist[g_chan_b4fc0c_008115F0][0] * c2 + hist[g_chan_b4fc0c_008115F0][1] * c1 + ((int)((unsigned int)*src << 28) >> shift)) >> 8;
            if (s < -0x8000) s = -0x8000;
            else if (s > 0x7fff) s = 0x7fff;
            *wr = (short)s;
            wr++;
            if (wr == end) wr = begin;
            if (wr == rd) return false;
            hist[g_chan_b4fc0c_008115F0][0] = s;
            src++;
        }
    }
    return true;
}
#pragma code_seg()

// submitted: draft6-c; model claude-opus-5-5
