struct G159_B_00741F90 { int x0, y0, x1, y1; };
struct G159_C_00741F90 { char p[0x1f]; unsigned bool f; };
struct G159_T_00741F90 {
    char pad[0x38]; int w; char pad2[0x6c - 0x3c]; G159_C_00741F90* cells;
    void F(G159_B_00741F90* b, bool lock);
};
#pragma code_seg(".text$00741F90")
void G159_T_00741F90::F(G159_B_00741F90* b, bool lock)
{
    for (int y = b->y0; y <= b->y1; y++)
    {
        for (int x = b->x0; x <= b->x1; x++)
        {
            G159_C_00741F90* c_8 = *(G159_C_00741F90* volatile*)&cells;
            {
                G159_C_00741F90* c = &cells[y * w + x];
                if (lock)
                {
                    c->f |= 0x40;
                }
                else
                {
                    c->f &= ~0x40;
                }
            }
        }
    }
}
#pragma code_seg()
