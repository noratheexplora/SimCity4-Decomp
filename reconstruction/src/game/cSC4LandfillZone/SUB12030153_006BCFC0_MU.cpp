//@@block 006BCFC0
struct LfItem_006BCFC0 { int pad0; int x; int y; char pad0c; char flag; };
struct LfTile_006BCFC0 { char pad[0xd]; char used; char pad2[0x12]; };
struct LfRule_006BCFC0 { int a; int b; int c; };
extern LfRule_006BCFC0 DAT_00b0d2d0_006BCFC0[];
int FUN_009efb9f_006BCFC0();
__forceinline void PickRule_006BCFC0(LfRule_006BCFC0* r) {
  if (r->b == 0x2fa0000) r->c = (FUN_009efb9f_006BCFC0() % 4) << 1;
}
struct LandfillZone_006BCFC0 {
  char pad0[0xb];
  int* origin;
  int pad10;
  int h;
  int w;
  LfTile_006BCFC0* tiles;
  __forceinline bool Has_006BCFC0(int x, int y) {
    return x >= 0 && x < w && y >= 0 && y < h && tiles[w * y + x].used != 0;
  }
  void RemoveLandfillTile_006BCFC0(int, int);
  void CreateLandfillOccupant_006BCFC0(int, int, int, int);
  void Match(LfItem_006BCFC0* p);
};
#pragma code_seg(".text$006BCFC0")
void LandfillZone_006BCFC0::Match(LfItem_006BCFC0* p)
{
    unsigned a, b, c, d;
    a = 0;
    c = 0;
    b = 0;
    d = 0;
    if (!(!p->flag))
    {
        a = 4;
        b = 2;
        c = 8;
        d = 1;
    }
    unsigned y = p->y;
    int x = p->x;
    int ym = y - 1;
    if (Has_006BCFC0((x - 1), ym))
    {
        a |= 1;
    }
    if (Has_006BCFC0((x - 1), y))
    {
        a |= 2;
        c |= 1;
    }
    if (Has_006BCFC0(x, ym))
    {
        a |= 8;
        b |= 1;
    }
    if (Has_006BCFC0((x + 1), ym))
    {
        b |= 8;
    }
    if (Has_006BCFC0((x + 1), y))
    {
        d |= 8;
        b |= 4;
    }
    int yp = y + 1;
    if (Has_006BCFC0((x - 1), yp))
    {
        c |= 2;
    }
    if (Has_006BCFC0(x, yp))
    {
        c |= 4;
        d |= 2;
    }
    if (Has_006BCFC0((x + 1), yp))
    {
        d |= 4;
    }
    {
        int ox = origin[0] + x;
        int oy = origin[1] + y;
        PickRule_006BCFC0(&DAT_00b0d2d0_006BCFC0[0]);
        LfRule_006BCFC0* r = &DAT_00b0d2d0_006BCFC0[a];
        PickRule_006BCFC0(r);
        int rc = r->c;
        int rb = r->b;
        RemoveLandfillTile_006BCFC0(ox, oy);
        CreateLandfillOccupant_006BCFC0(ox, oy, rb, rc);
    }
    {
        int ox = p->x + origin[0] + 1;
        int oy = origin[1] + p->y;
        LfRule_006BCFC0* r = &DAT_00b0d2d0_006BCFC0[b];
        PickRule_006BCFC0(r);
        int rc = r->c;
        int rb = r->b;
        RemoveLandfillTile_006BCFC0(ox, oy);
        CreateLandfillOccupant_006BCFC0(ox, oy, rb, rc);
    }
    {
        int ox = origin[0] + p->x;
        int oy = origin[1] + p->y + 1;
        LfRule_006BCFC0* r = &DAT_00b0d2d0_006BCFC0[c];
        PickRule_006BCFC0(r);
        int rc = r->c;
        int rb = r->b;
        RemoveLandfillTile_006BCFC0(ox, oy);
        CreateLandfillOccupant_006BCFC0(ox, oy, rb, rc);
    }
    {
        int ox = p->x + origin[0] + 1;
        int oy = origin[1] + p->y + 1;
        LfRule_006BCFC0* r = &DAT_00b0d2d0_006BCFC0[d];
        PickRule_006BCFC0(r);
        int rc = r->c;
        int rb = r->b;
        RemoveLandfillTile_006BCFC0(ox, oy);
        CreateLandfillOccupant_006BCFC0(ox, oy, rb, rc);
    }
}
#pragma code_seg()
// submitted: wave12-c; model claude-opus-5-5
