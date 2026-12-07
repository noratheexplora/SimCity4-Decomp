//@@block 006335E0
typedef unsigned char u8_006335E0;
struct Cell_006335E0 { int x, y; int p[4]; unsigned net[1]; };
extern int DAT_00aa89f8_006335E0[];
extern int DAT_00aa8a08_006335E0[];
bool __cdecl IsSimpleDiagonalNetwork_006335E0(Cell_006335E0 *, int);
struct NetTool_006335E0 {
    Cell_006335E0 *GetCellInfo_006335E0(int);
    void MarkExtendingDiagonalEdges(Cell_006335E0 *cell, bool *out, int net);
};

#pragma code_seg(".text$006335E0")
void NetTool_006335E0::MarkExtendingDiagonalEdges(Cell_006335E0 *cell, bool *out, int net)
{
    *(int *)out = 0;
    for (int i = 0; i < 4; i++)
    {
        if (out[i])
            continue;
        unsigned mask = cell->net[net];
        u8_006335E0 v = (u8_006335E0)(mask >> (i * 8)) & 3;
        int o;
        if (v == 1 || v == 3)
            o = (v == 1) ? (i - 3) & 3 : (i - 1) & 3;
        else
            continue;
        u8_006335E0 w = (u8_006335E0)(mask >> (o * 8)) & 3;
        if (v + w == 4)
        {
            bool found = true;
            for (int k = 0; k < 2; k++)
            {
                if (!found)
                    break;
                int dir, diag;
                if (k == 0) { dir = i; diag = v; }
                else { dir = o; diag = w; }
                int x = cell->x;
                int y = cell->y;
                while (found)
                {
                    x += DAT_00aa89f8_006335E0[dir];
                    y += DAT_00aa8a08_006335E0[dir];
                    Cell_006335E0 *c = GetCellInfo_006335E0((y << 16) + x);
                    if (c == 0)
                        found = false;
                    else if (IsSimpleDiagonalNetwork_006335E0(c, net))
                        break;
                    else
                    {
                        if (diag == 3) ++dir; else --dir;
                        dir &= 3;
                        u8_006335E0 u = (u8_006335E0)(c->net[net] >> (dir * 8)) & 3;
                        if (u + diag != 4)
                            found = false;
                        else
                            diag = u;
                    }
                }
            }
            if (found)
            {
                out[i] = true;
                out[o] = true;
            }
        }
    }
}
#pragma code_seg()
// submitted: wave13-b; model claude-opus-5-5
