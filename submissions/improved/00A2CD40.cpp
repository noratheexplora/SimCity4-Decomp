// flags: icl
#pragma code_seg(".text$00A2CD40")
int Twiddle_00A2CD40(int x, int y, int w, int h)
{
    int v = y * w + x;
    int r[2]; unsigned char s[2];
    int bit;
    r[0] = r[1] = 0; s[0] = s[1] = 0;
    for (bit = 1; bit < w || bit < h; bit += bit) {
        if (bit < w) { r[0] |= (v & 1) << s[0]; s[0]++; v >>= 1; }
        if (bit < h) { int t = v & 1; r[1] |= t << s[1]; s[1]++; v >>= 1; }
    }
    return r[0] + r[1] * w;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00A2CD40
