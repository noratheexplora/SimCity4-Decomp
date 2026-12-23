// flags: o1
struct MpegDecoder_00A66BBE {
    virtual ~MpegDecoder_00A66BBE();
    virtual void vfn_0x04_00A66BBE();
    virtual void vfn_0x08_00A66BBE();
    char pad_0x04[0x4a38 - 4];
    bool open;
    int count;
    int Close();
};
#pragma code_seg(".text$00A66BBE")
MpegDecoder_00A66BBE::~MpegDecoder_00A66BBE()
{
    if (open)
        Close();
}
// submitted: noratheexplora; model GPT-6.3 Astra
