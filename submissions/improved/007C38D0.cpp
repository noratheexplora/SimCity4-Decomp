bool __stdcall G142F_007C2AC0(int sx, int sy, int w, int h, int dx, int dy);
struct G146R_007C38D0 {
    char pad[0x68]; int w, h; char pad2[0x258 - 0x70]; int ox, oy;
    void Restore();
};
#pragma code_seg(".text$007C38D0")
void G146R_007C38D0::Restore()
{
    if (oy == 0 && ox == 0) { G142F_007C2AC0(0, 0, w, h, 0, 0); return; }
    int ax, sx, dx, ay, sy, dy;
    if (ox < 0) { ax = -ox; dx = 0; sx = -ox; } else { ax = ox; dx = ox; sx = 0; }
    if (oy < 0) { ay = -oy; dy = 0; sy = -oy; } else { ay = oy; dy = oy; sy = 0; }
    G142F_007C2AC0(sx, sy, w - ax, h - ay, dx, dy);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 007C38D0
