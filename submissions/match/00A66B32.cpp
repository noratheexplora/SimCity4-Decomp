// flags: o1
class cMpegX {
public:
    virtual ~cMpegX();
    virtual int vfn_0x4();
    int Decode(int arg);       // 0x00A66B32
    int DecodeLayer3(int arg); // 0x00A69E86
    char pad_0x4[0x2490 - 4];
    unsigned char layer;       // +0x2490 TODO(layout)
};
#pragma code_seg(".text$00A66B32")
int cMpegX::Decode(int arg)
{
    int result = 0;
    if (vfn_0x4())
        return -1;
    if (layer == 3)
        result = DecodeLayer3(arg);
    return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
