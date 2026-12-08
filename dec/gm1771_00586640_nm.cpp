// NM 00586640: 16->4 raw diff lines; clean rewrite (xe=rc.x1 local, if+do-while outer); left: rc.x0 reload vs idx spill-reload order after inner loop
//@@block 00586640
typedef unsigned int uint;
#pragma code_seg(".text$00586640")
struct R586 { int x0, y0, x1, y1; char Clip(R586 *a, void *b); };
struct E586 { int *p; int a, b; };
struct T586 {
    char pad[0x14]; E586 *beg; E586 *end; char pad2[0xc]; int w; char pad3[0xc]; char bounds[0x10]; char dirty;
    void Set(uint i, int x, int y, int v) { beg[i].p[w * y + x] = v; }
    void FUN_00586640(uint idx, R586 *r);
};
void T586::FUN_00586640(uint idx, R586 *r)
{
    R586 rc = *r;
    idx--;
    if (idx < (uint)(end - beg))
    {
        if (rc.Clip(&rc, bounds))
        {
            int y = rc.y0;
            if (y <= rc.y1) {
                int xe = rc.x1;
                do {
                    for (int x = rc.x0; x <= xe; x++)
                        beg[idx].p[w * y + x] = 0;
                    y++;
                } while (y <= rc.y1);
            }
        }
        dirty = 1;
    }
}
#pragma code_seg()
