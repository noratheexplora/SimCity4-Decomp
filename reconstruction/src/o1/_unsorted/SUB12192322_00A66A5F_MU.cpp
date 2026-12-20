// flags: o1
struct Trio_00A66A5F {
    int a, b, c;
    void Reset();   // 0x009086AC (code shared with vector<int> default ctor closure)
};
class cMpegX_00A66A5F {
public:
    virtual ~cMpegX_00A66A5F();
    int InitFrame();              // 0x00A66A5F
    char pad_0x4[0x2484 - 4];
    int sampleRate;               // +0x2484
    char pad_0x2488[4];
    int frameSamples;             // +0x248c
    unsigned char layer;          // +0x2490
    char pad_0x2491[3];
    int bitrate;                  // +0x2494
    char pad_0x2498[4];
    int outSamples;               // +0x249c
    char pad_0x24a0[0x24bc - 0x24a0];
    Trio_00A66A5F tr;                      // +0x24bc
    char pad_0x24c8[0x3804 - 0x24c8];
    int granule[0x480];           // +0x3804
    short limitA;                 // +0x4a04
    short limitB;                 // +0x4a06
    int bitPos;                   // +0x4a08
    bool started;                 // +0x4a0c
    char pad_0x4a0d;
    char lsf;                     // +0x4a0e
    char pad_0x4a0f;
    char granules;                // +0x4a10
    char pad_0x4a11[0x4a20 - 0x4a11];
    int valid;                    // +0x4a20
    int frameBytes;               // +0x4a24
    int frameFrac;                // +0x4a28
    int rateDiv;                  // +0x4a2c
    char pad_0x4a30[0x4a40 - 0x4a30];
    int channels;                 // +0x4a40 TODO(layout)
};
#pragma code_seg(".text$00A66A5F")
int cMpegX_00A66A5F::InitFrame()
{
    valid = 1;
    frameBytes = bitrate * 144000 / sampleRate;
    frameFrac = bitrate * 144000 % sampleRate / 100;
    rateDiv = sampleRate / 100;
    frameSamples = channels * 2304;
    if (layer == 3 && lsf)
        frameSamples >>= 1;
    started = true;
    outSamples = frameSamples;
    if (layer == 3) {
        granules = (lsf == 0) + 1;
        bitPos = 0;
        limitB = 0x240;
        limitA = 0x240;
        tr.Reset();
        for (int i = 0; i < 0x480; i++)
            granule[i] = 0;
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
