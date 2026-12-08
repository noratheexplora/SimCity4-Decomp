//@@block 008117A0
struct XAFilter { short k0, k1; };
extern XAFilter gXAFilter[16];
extern int gLeftChannel;
extern int gRightChannel;

class cRingBase {
public:
    virtual void v0();
    short *mStart;      // +0x04
    short *mEnd;        // +0x08
    int mSize;          // +0x0c
    short *mRead;       // +0x10
    short *mWrite;      // +0x14
};

class cIGZMutex {
public:
    virtual void v0();
    virtual void Lock();     // +0x04
    virtual void Unlock();   // +0x08
};

class cXADecoder : public cRingBase, public cIGZMutex {
public:
    bool Put(short s)
    {
        *mWrite = s;
        mWrite++;
        if (mWrite == mEnd)
            mWrite = mStart;
        return mWrite != mRead;
    }
    char DecodeStereo(const unsigned char *left, const unsigned char *right, unsigned int count);

    char pad1c[0x1c];
    int mState[2][2];    // +0x38
};

#pragma code_seg(".text$008117A0")
char cXADecoder::DecodeStereo(const unsigned char *left, const unsigned char *right, unsigned int count)
{
    unsigned ok = true;
    int k1r;
    Lock();
    done:
    while (count--)
    {
        unsigned char hl = *left++;
        unsigned char c_331 = hl;
        int shl = (c_331 & 0xf) + 8;
        int k0l = gXAFilter[c_331 >> 4].k0;
        unsigned char hr = *right++;
        int shr = (hr & 0xf) + 8;
        const unsigned char * c_40 = *(const unsigned char * volatile*)&right;
        k1r = gXAFilter[hr >> 4].k1;
        for (int n = 28; n != 0; n -= 2)
        {
            int s1l = ((int)((*left >> 4) << 28) >> shl) + mState[gLeftChannel][0] * k0l + mState[gLeftChannel][1] * (gXAFilter[c_331 >> 4].k1) >> 8;
            if (s1l < -0x8000)
            {
                s1l = -0x8000;
            }
            else
            {
                if (s1l > 0x7fff)
                {
                    s1l = 0x7fff;
                }
            }
            mState[gLeftChannel][1] = s1l;
            int s2l = mState[gLeftChannel][1] * k0l + ((int)(*left << 28) >> shl) + mState[gLeftChannel][0] * (gXAFilter[c_331 >> 4].k1) >> 8;
            if (s2l < -0x8000)
            {
                s2l = -0x8000;
            }
            else
            {
                if (s2l > 0x7fff)
                {
                    s2l = 0x7fff;
                }
            }
            mState[gLeftChannel][0] = s2l;
            left++;
            int s1r = ((int)((*right >> 4) << 28) >> shr) + mState[gRightChannel][0] * (gXAFilter[hr >> 4].k0) + mState[gRightChannel][1] * k1r >> 8;
            if (s1r < -0x8000)
            {
                s1r = -0x8000;
            }
            else
            {
                if (s1r > 0x7fff)
                {
                    s1r = 0x7fff;
                }
            }
            mState[gRightChannel][1] = s1r;
            int s2r = mState[gRightChannel][1] * (gXAFilter[hr >> 4].k0) + ((int)(*right << 28) >> shr) + mState[gRightChannel][0] * k1r >> 8;
            if (s2r < -0x8000)
            {
                s2r = -0x8000;
            }
            else
            {
                if (s2r > 0x7fff)
                {
                    s2r = 0x7fff;
                }
            }
            mState[gRightChannel][0] = s2r;
            right++;
            if (!Put((short)s1l) || !Put((short)s1r) || !Put((short)s2l))
            {
                goto done;
                ok = false;
            }
            if (!Put((short)s2r))
            {
                ok = false;
            }
        }
    }
    Unlock();
    return ok;
}
#pragma code_seg()
