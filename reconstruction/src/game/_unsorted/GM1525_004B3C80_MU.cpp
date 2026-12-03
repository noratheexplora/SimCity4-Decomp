//@@block 004B3C80
#include <hash_set>
struct O_4B3C80_004B3C80 { virtual void a0_004B3C80(); virtual void a1_004B3C80(); virtual void Release(); };
struct H_4B3C80_004B3C80 { size_t operator()(O_4B3C80_004B3C80 *p) const { return (size_t)p; } };
typedef std::hash_set<O_4B3C80_004B3C80 *, H_4B3C80_004B3C80> S_4B3C80_004B3C80;
struct C_4B3C80_004B3C80 {
    char pad[0x40];
    S_4B3C80_004B3C80 t;
    void Remove(O_4B3C80_004B3C80 *o);
};
#pragma code_seg(".text$004B3C80")
void C_4B3C80_004B3C80::Remove(O_4B3C80_004B3C80 *o)
{
    S_4B3C80_004B3C80::iterator it = t.find(o);
    if (it != t.end())
    {
        o->Release();
        t.erase(it);
    }
}
#pragma code_seg()


