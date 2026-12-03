//@@block 00758620
struct CQ758_00758620 { char d[0x80]; };
struct LC758_00758620 { char d[8]; };
struct VCQ758_00758620 { CQ758_00758620* b; CQ758_00758620* e; CQ758_00758620* c; CQ758_00758620* Erase(CQ758_00758620* it); };
struct VLC758_00758620 { LC758_00758620* b; LC758_00758620* e; LC758_00758620* c; LC758_00758620* Erase(LC758_00758620* it); };
struct Cell758_00758620 { char pad[0x22]; unsigned short lo:5, two:2, hi:9; };
struct Map758_00758620 { char pad[0x6c]; Cell758_00758620* cells; };
struct Base758_00758620 { void SetTri(unsigned y, unsigned x); };
extern unsigned g_cw_b4c74c_00758620;
extern unsigned g_ch_b4c750_00758620;
extern unsigned g_n_b4c744_00758620;
extern unsigned short* g_h_b4c6b8_00758620;
extern VCQ758_00758620* g_cq_b4c6b0_00758620;
extern VLC758_00758620* g_lc_b4c6ac_00758620;
struct TV758_00758620 { char pad[0x14]; Map758_00758620* map; void RemoveCellLevelling(unsigned x, unsigned y); };
#pragma code_seg(".text$00758620")
void TV758_00758620::RemoveCellLevelling(unsigned x, unsigned y)
{
    if ((int)x >= 0 && x < g_cw_b4c74c_00758620)
    {
        if ((int)y >= 0 && y < g_ch_b4c750_00758620)
        {
            unsigned short* row = g_h_b4c6b8_00758620 + (g_n_b4c744_00758620 + 1) * y;
            unsigned h = row[x];
            if (h != row[x + 1])
            {
                for (unsigned i = x + 1; i <= g_n_b4c744_00758620; i++)
                {
                    row[i]--;
                }
                g_cq_b4c6b0_00758620[y].Erase(g_cq_b4c6b0_00758620[y].b + h);
                g_lc_b4c6ac_00758620[y].Erase(g_lc_b4c6ac_00758620[y].b + h);
                map->cells[g_cw_b4c74c_00758620 * y + x].two = 0;
                ((Base758_00758620*)((char*)this - 0xc))->SetTri(y, x);
            }
        }
    }
}
#pragma code_seg()
