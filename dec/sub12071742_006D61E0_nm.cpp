// s
struct PN990 { int a; PN990* next; char pad[0xa]; unsigned char b12; unsigned char dir; short x; short z; };
struct Cell990 { unsigned short w0[9]; unsigned short w12[13]; unsigned char flags; unsigned char pad; };
struct Grid990 { char pad[0x58]; Cell990* cells; Cell990* At(int x, int z) { return &cells[(x << 8) | z]; } };
struct Pt990 { int x, z; Pt990(int ax, int az) : x(ax), z(az) {} bool operator==(const Pt990& o) const { return x == o.x && z == o.z; } };
inline unsigned char Dir990(int x0, int z0, int x1, int z1) {
  if (x0 < x1) return 0;
  if (x0 > x1) return 2;
  return (z0 >= z1) ? 3 : 1;
}
struct PF990 {
  char pad[0xc]; Grid990* grid; PN990* path;
  char pad2[0xb8 - 0x14]; unsigned w; unsigned h;
  bool WasTripReversible();
  bool InBounds(int x, int z) { return (unsigned)x < w && (unsigned)z < h; }
};
#pragma code_seg(".text$006D61E0")
bool PF990::WasTripReversible()
{
    PN990* n = path;
    if (!n)
        return true;
    int prevDir = n->dir;
    int lastDir = -1;
    while (n->next)
    {
        unsigned char dir = n->dir;
        PN990* nx = n->next;
        Pt990 p0(n->x, n->z);
        Pt990 p1(nx->x, nx->z);
        if (InBounds(p0.x, p0.z) && InBounds(p1.x, p1.z) && !(p0 == p1))
        {
            Cell990* c0 = grid->At(p0.x, p0.z);
            if (!(c0->flags & 2) || !(grid->At(p1.x, p1.z)->flags & 2))
            {
                if (lastDir != -1)
                {
                    if (prevDir != dir)
                    {
                        if (((unsigned char)(c0->w12[dir] >> ((unsigned char)lastDir << 2)) & 0xf) == 0xf)
                            return false;
                    }
                    else if (nx->dir == dir)
                    {
                        if (!(c0->w0[dir] & (1 << (n->b12 + lastDir * 4))))
                            return false;
                    }
                }
                lastDir = Dir990(p0.x, p0.z, nx->x, p1.z);
            }
            else
                lastDir = -1;
        }
        else
            lastDir = -1;
        prevDir = dir;
        n = nx;
    }
    return true;
}
#pragma code_seg()
// submitted: f4-a; model claude-fable-5-2
// fixes-bug: draft had wrong offsets (grid +0x10/path +0x14 instead of +0xc/+0x10, cells +0x4c instead of +0x58), truncating char/bool params in the direction helper and an uninitialised prevDir
// improves: 006D61E0
