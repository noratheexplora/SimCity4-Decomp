struct G107B_004E08C0 { virtual void v0(); virtual unsigned AddRef(); bool QIBase(unsigned id, void **out); };
struct G107_004E08C0 : G107B_004E08C0 {
    char pad[0xd8 - 4];
    bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$004E08C0")
bool G107_004E08C0::QueryInterface(unsigned id, void **out) {
    if (id != 0x452294aa) return QIBase(id, out);
    *out = this ? (char *)this + 0xd8 : 0;
    AddRef();
    return true;
}
#pragma code_seg()
