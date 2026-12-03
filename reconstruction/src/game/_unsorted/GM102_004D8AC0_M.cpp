struct G102W_P_004D8AC0 { int x, y; };
extern G102W_P_004D8AC0 DAT_00b097ac, DAT_00b097b4;
struct G102W_004D8AC0 {
    char pad[0x8c]; G102W_P_004D8AC0 pos; char pad2[0xe0 - 0x94]; G102W_P_004D8AC0 def;
    void Apply(unsigned flags);
    bool Bit(unsigned f, int n) { return ((f >> n) & 1) != 0; }
};
#pragma code_seg(".text$004D8AC0")
void G102W_004D8AC0::Apply(unsigned flags) {
    pos = def;
    if (Bit(flags, 1)) {
        pos = DAT_00b097ac;
    } else if (flags & 1) {
        pos = DAT_00b097b4;
    }
}
#pragma code_seg()
