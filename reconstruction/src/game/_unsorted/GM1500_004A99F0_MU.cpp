//@@block 004A99F0
#include <list>
struct Occ_4A99F0_004A99F0 {
    virtual void s0_004A99F0(); virtual void s1(); virtual void s2();
    virtual void SetPos(int x, int y);
    virtual void GetPos(int *x, int *y);
    virtual void SetPos2(int x, int y);
    virtual void GetPos2(int *x, int *y);
};
struct S_004A9720_004A99F0 {
    void F_004A99F0(void);
    void SetLocation(int x, int y, bool update);
    char pad0[0x14];
    int x;
    int y;
    char pad1c[0xa0 - 0x1c];
    bool dirty;
    char padA1[0x18c - 0xa1];
    std::list<Occ_4A99F0_004A99F0 *> a;
    std::list<Occ_4A99F0_004A99F0 *> b;
};
#pragma code_seg(".text$004A99F0")
void S_004A9720_004A99F0::SetLocation(int nx, int ny, bool update)
{
    int ox = x;
    int oy = y;
    x = nx;
    y = ny;
    if (update) {
        dirty = true;
        F_004A99F0();
        int dx = x - ox;
        int dy = y - oy;
        std::list<Occ_4A99F0_004A99F0 *>::iterator it;
        for (it = a.begin(); it != a.end(); ) {
            Occ_4A99F0_004A99F0 *o = *it++;
            o->GetPos(&ox, &oy);
            o->SetPos(ox + dx, oy + dy);
            o->GetPos2(&ox, &oy);
            o->SetPos2(ox + dx, oy + dy);
        }
        for (it = b.begin(); it != b.end(); ) {
            Occ_4A99F0_004A99F0 *o = *it++;
            o->GetPos(&ox, &oy);
            o->SetPos(ox + dx, oy + dy);
            o->GetPos2(&ox, &oy);
            o->SetPos2(ox + dx, oy + dy);
        }
    }
}
#pragma code_seg()


