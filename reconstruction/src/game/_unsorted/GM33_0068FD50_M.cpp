extern const float DAT_00a81054;
struct G33I { char pad[0x70]; float f[1]; float Get(int i); };
#pragma code_seg(".text$0068FD50")
float G33I::Get(int i)
{
    if (i < 12) return *(float*)((char*)this + 0x70 + i * 128);
    return DAT_00a81054;
}
#pragma code_seg()
