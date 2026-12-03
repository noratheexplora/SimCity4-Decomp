#include <hash_map>
struct S4F_004FA260 {
    int ref; char pad[0x1c]; int x, y, z; unsigned flags; char pad2[0x20]; S4F_004FA260 *f50;
    short A(); void B(); void C();
};
struct M4F_004FA260 {
    char pad[0x34]; std::hash_map<unsigned long, S4F_004FA260 *> m;
    bool F(unsigned long id, int x, int y, int z);
};
#pragma code_seg(".text$004FA260")
bool M4F_004FA260::F(unsigned long id, int x, int y, int z)
{
    std::hash_map<unsigned long, S4F_004FA260 *>::iterator it = m.find(id);
    if (it == m.end())
        return false;
    S4F_004FA260 *s = (*it).second;
    if (s)
        s->ref++;
    s->x = x;
    s->y = y;
    s->z = z;
    s->A();
    if (s->f50)
        s->f50->A();
    s->B();
    s->flags |= 2;
    s->C();
    return true;
}
#pragma code_seg()
// submitted: exp-h; model claude-opus-5-5
