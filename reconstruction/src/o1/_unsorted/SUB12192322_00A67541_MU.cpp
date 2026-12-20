// flags: o1
class cMpegBitReader_00A67541 {
public:
    unsigned GetBit();             // 0x00A67541
    void Rewind(unsigned bytes);   // 0x00A675B2
    int field_0x0;
    unsigned pos;
    unsigned bitsLeft;
    unsigned cache;
    unsigned char buf[0x1000];
};
#pragma code_seg(".text$00A67541")
unsigned cMpegBitReader_00A67541::GetBit()
{
    if (bitsLeft == 0) {
        cache = buf[pos & 0xfff] << 24;
        pos++;
        bitsLeft = 8;
    }
    unsigned bit = cache >> 31;
    bitsLeft--;
    cache <<= 1;
    return bit;
}
#pragma code_seg()
#pragma code_seg(".text$00A675B2")
void cMpegBitReader_00A67541::Rewind(unsigned bytes)
{
    pos -= bytes;
    if (bitsLeft)
        cache = buf[(pos - 1) & 0xfff] << (32 - bitsLeft);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
