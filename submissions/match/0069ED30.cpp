// flags: o2
// Class and member names are inferred. The mask value is one byte: the callee chain
// 005E5130 -> 005E4FA0 compares it with the byte cells of the source grid.
typedef unsigned char uint8_t;
typedef unsigned __int64 uint64_t;

class cRZTimer {
public:
    cRZTimer(int mode);
    ~cRZTimer();
    void Restart();
    int mode;
    uint64_t start;
    uint64_t total;
};

class cISC4ByteGrid;

class cISC4MaskSource {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0();
    virtual cISC4ByteGrid *GetGrid();             // 0xa4
    virtual uint8_t GetCellValue(int group, int kind); // 0xa8
};

void __cdecl BuildMask(cISC4ByteGrid *mask, cISC4ByteGrid *source, uint8_t value); // 005E5130

class cSC4SimStepper {
public:
    void Step(int ticks);

    char pad_0x00[0x14];
    cISC4MaskSource *source;     // 0x14
    char pad_0x18[8];
    bool resetRequested;         // 0x20
    int state;                   // 0x24
    char pad_0x28[0xc];
    cISC4ByteGrid *firstMask;    // 0x34
    cISC4ByteGrid *secondMask;   // 0x38
};

#pragma code_seg(".text$0069ED30")
void cSC4SimStepper::Step(int ticks)
{
    cRZTimer timer(4);
    timer.Restart();
    switch (state) {
    case 3:
        if (resetRequested) {
            resetRequested = false;
            state = 0;
        }
        break;
    case 0:
        state = 1;
        // fall through
    case 1:
        BuildMask(firstMask, source->GetGrid(), source->GetCellValue(3, 2));
        state = 2;
        break;
    case 2:
        BuildMask(secondMask, source->GetGrid(), source->GetCellValue(3, 3));
        state = 3;
        break;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
