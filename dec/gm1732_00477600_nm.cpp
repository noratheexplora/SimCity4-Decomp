// NM 00477600: orig 90 B, ours 90 B; only the mn.y int store sits one instr before fld [ecx+0x38] (orig after). list said 3 lines, now 2.
//@@block 00477600
struct V3_477600 { float x, y, z; V3_477600 &operator=(const V3_477600 &o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct G370C_00477600 {
    char pad[0x34]; V3_477600 pos, mn, mx;
    void F(const V3_477600 &p);
};
#pragma code_seg(".text$00477600")
void G370C_00477600::F(const V3_477600 &p)
{
    pos = p;
V3_477600 &c = pos; mn.x = c.x - 8.0f; mx.x = c.x + 8.0f; mn.y = c.y; mx.y = c.y + 16.0f; mn.z = c.z - 8.0f; mx.z = c.z + 8.0f;
}
#pragma code_seg()
