struct G134It_00477D00 {
    bool Test() const { return (*p & (1u << o)) != 0; }
    unsigned *p;
    unsigned o;
    void Add(int n) {
        int d = n + (int)o;
        p += d / 32;
        o = d % 32;
        if ((int)o < 0) { o += 32; --p; }
    }
};
struct G134C_00477D00 {
    char pad[0x44];
    G134It_00477D00 beg;
    bool F(int i);
};
#pragma code_seg(".text$00477D00")
bool G134C_00477D00::F(int i)
{
    G134It_00477D00 it = beg;
    it.Add(i);
    G134It_00477D00 j = it;
    return j.Test();
}
#pragma code_seg()
