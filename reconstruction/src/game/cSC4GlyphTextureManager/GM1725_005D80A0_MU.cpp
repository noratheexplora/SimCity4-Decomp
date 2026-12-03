// 005D80A0: texture size returned by value (hidden return pointer in eax)
struct G1725Size_005D80A0 { int x, y; G1725Size_005D80A0(int a, int b) : x(a), y(b) {} };
struct G1725Tex_5D80A0_005D80A0 { char pad[0x18]; unsigned short w, h; G1725Size_005D80A0 GetTextureSize(); };
#pragma code_seg(".text$005D80A0")
G1725Size_005D80A0 G1725Tex_5D80A0_005D80A0::GetTextureSize() { return G1725Size_005D80A0(w, h); }
#pragma code_seg()
