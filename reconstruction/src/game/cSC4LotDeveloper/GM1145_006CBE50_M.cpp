//@@block 006CBE50
struct DIt_6cb {
    void** cur; void** first; void** last; void*** node;
    __forceinline bool operator!=(const DIt_6cb& o) const { return cur != o.cur; }
    __forceinline void operator++() { ++cur; if (cur == last) { ++node; first = *node; last = first + 32; cur = first; } }
};
struct LD_6cb {
    char pad[0x64]; DIt_6cb start; DIt_6cb finish; char p84[8]; DIt_6cb it; int mode;
    __forceinline DIt_6cb end() { return finish; }
    void Light(void*, bool);
    void Switch(int m);
};
#pragma code_seg(".text$006CBE50")
void LD_6cb::Switch(int m)
{
    bool b = m == 2;
    for (it = start; it != end(); ++it) Light(*it.cur, b);
    mode = 0;
    it = start;
}
#pragma code_seg()








