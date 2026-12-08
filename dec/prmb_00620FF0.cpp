//@@block 00620FF0
typedef unsigned int uint; typedef unsigned char byte;
#pragma code_seg(".text$00620FF0")
void __fastcall FUN_00620ff0(uint *p, int _edx, int dir, byte b)
{
    byte t[8];
    byte sh;
    t[1] = 3;
    t[2] = 0;
    t[6] = 0;
    t[5] = 3;
    sh = (byte)dir * 8;
    *p = ~(0xff << (sh & 0x1f)) & *p | (uint)(byte)(((byte)((*p >> (sh & 0x1f)) >> 2) & 1) << 2 | t[(uint)b + dir * 2 & 7]) << (sh & 0x1f);
    t[3] = 1;
    t[0] = 2;
    t[4] = 2;
    t[7] = 1;
}
#pragma code_seg()
