struct G191V_0064A460 { float x, y, z; };
struct G191_0064A460 {
    char pad[0x34];
    G191V_0064A460 pos;
    int cx, cz;
    void SetPosition(const G191V_0064A460 *p);
};
#pragma code_seg(".text$0064A460")
void G191_0064A460::SetPosition(const G191V_0064A460 *p) {
    pos.x = p->x; pos.y = p->y; pos.z = p->z;
    cx = (int)(p->x * 0.0625f);
    cz = (int)(p->z * 0.0625f);
}
#pragma code_seg()
