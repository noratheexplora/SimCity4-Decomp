struct P_005D80C0_005D80C0 { int x, y; P_005D80C0_005D80C0(int a,int b):x(a),y(b){} };
struct G_005D80C0_005D80C0 { char pad[0x1c]; unsigned short w, h; P_005D80C0_005D80C0 Get() const; };
#pragma code_seg(".text$005D80C0")
P_005D80C0_005D80C0 G_005D80C0_005D80C0::Get() const
{
    return P_005D80C0_005D80C0(w, h);
}
#pragma code_seg()
