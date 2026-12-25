// EA XA ADPCM decoder, stereo (0x008117A0; names inferred, mono sibling 0x008115F0): decodes `count` blocks of 28 samples per channel
// into the ring buffer. False when the buffer is full.
struct XALock
{
    virtual void vfn_0x00();
    virtual void Lock();                    // +0x04
    virtual void Unlock();                  // +0x08
};
struct XALockGuard
{
    XALock &lock;
    XALockGuard(XALock &l) : lock(l) { lock.Lock(); }
    ~XALockGuard() { lock.Unlock(); }
};
struct XACoefficients { short c1, c2; };
extern XACoefficients g_xaCoefs[];          // 0x00B0ED28
extern int g_xaLeft;                        // 0x00B4FC10, channel index
extern int g_xaRight;

inline void Clip(int &sample)
{
    if (sample < -0x8000)
        sample = -0x8000;
    else if (sample > 0x7fff)
        sample = 0x7fff;
}
class cXADecoder
{
public:
    bool DecodeStereo(const unsigned char *left, const unsigned char *right, unsigned int count);
    bool Put(short sample)
    {
        *writePosition = sample;
        writePosition++;
        if (writePosition == end)
            writePosition = begin;
        return writePosition != readPosition;
    }

    void *vt; short *begin; short *end; int pad_0x0c; short *readPosition; short *writePosition; 
    XALock lock;                            // +0x18
    char pad_0x1c[0x1c];
    int history[2][2];                      // +0x38, per channel the last two samples
};
#pragma code_seg(".text$008117A0")
bool cXADecoder::DecodeStereo(const unsigned char *left, const unsigned char *right, unsigned int count)
{
    const unsigned char *l = left;
    const unsigned char *r = right;
    bool ok = true;
    XALockGuard guard(lock);
    if (count > 0)
    {
        do
        {
            ok = true;
            --count;
            unsigned int leftHeader = *l++;
            int leftShift = (leftHeader & 0xf) + 8;
            unsigned int leftIndex = leftHeader >> 4;
            int leftC1 = g_xaCoefs[leftIndex].c1;
            int leftC2 = g_xaCoefs[leftIndex].c2;
            unsigned int rightHeader = *r++;
            int rightShift = (rightHeader & 0xf) + 8;
            unsigned int rightIndex = rightHeader >> 4;
            int rightC1 = g_xaCoefs[rightIndex].c1;
            int rightC2 = g_xaCoefs[rightIndex].c2;
            for (int i = 28; i != 0; i -= 2)
            {
                int a = (((int)((unsigned int)(*l >> 4) << 28) >> leftShift) + history[g_xaLeft][0] * leftC1 + history[g_xaLeft][1] * leftC2) >> 8;
                Clip(a);
                history[g_xaLeft][1] = a;
                int b = (history[g_xaLeft][1] * leftC1 + ((int)((unsigned int)*l << 28) >> leftShift) + history[g_xaLeft][0] * leftC2) >> 8;
                Clip(b);
                history[g_xaLeft][0] = b;
                l++;
                int c = (((int)((unsigned int)(*r >> 4) << 28) >> rightShift) + history[g_xaRight][0] * rightC1 + history[g_xaRight][1] * rightC2) >> 8;
                Clip(c);
                history[g_xaRight][1] = c;
                int d = (history[g_xaRight][1] * rightC1 + ((int)((unsigned int)*r << 28) >> rightShift) + history[g_xaRight][0] * rightC2) >> 8;
                Clip(d);
                history[g_xaRight][0] = d;
                r++;
                if (!Put((short)a))
                {
                    ok = false;
                    break;
                }
                if (!Put((short)c))
                {
                    ok = false;
                    break;
                }
                if (!Put((short)b))
                {
                    ok = false;
                    break;
                }
                if (!Put((short)d))
                {
                    ok = false;
                    break;
                }
            }
        }
        while (ok && count > 0);
    }
    return ok;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 008117A0
