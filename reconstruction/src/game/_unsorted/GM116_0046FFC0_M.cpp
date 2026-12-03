struct G116V_0046FFC0 { float x, y, z; };
struct G116_0046FFC0 {
    G116V_0046FFC0 mn, mx;
    void Center(G116V_0046FFC0 *out);
};
#pragma code_seg(".text$0046FFC0")
void G116_0046FFC0::Center(G116V_0046FFC0 *out)
{
    G116V_0046FFC0 s;
    s.x = mx.x + mn.x;
    s.y = mx.y + mn.y;
    s.z = mx.z + mn.z;
    out->x = s.x * 0.5f;
    out->y = s.y * 0.5f;
    out->z = s.z * 0.5f;
}
#pragma code_seg()
