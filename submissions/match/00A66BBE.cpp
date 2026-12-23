// flags: o1
struct MpegDecoder {
    virtual ~MpegDecoder();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    char pad_0x04[0x4a38 - 4];
    bool open;
    int count;
    int Close();
};
#pragma code_seg(".text$00A66BBE")
MpegDecoder::~MpegDecoder()
{
    if (open)
        Close();
}
// submitted: noratheexplora; model GPT-6.3 Astra
