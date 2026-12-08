//@@block 00636690
struct NCell {
    int pad0, pad4;
    unsigned flags;     // 08
    char pad0c[0x40];
    unsigned conn;      // 4c
    char pad50[2];
    bool f52, f53;
    char pad54[2];
    bool f56;
    char pad57[0x51];
    int a8, ac, b0, b4; // a8
};
struct NInfo {
    char pad[0xf0];
    int f0, f4;
    char padf8[8];
    int s100, s104, s108, s10c;
    char pad110[4];
};
extern NInfo DAT_00b452c8[];
int __cdecl FUN_00623ec0(unsigned);
struct NSat {
    void InsertEqualityConstraint(int, int);
    void InsertSlopeConstraint(int, int, int);
};
struct NTool {
    char pad[0x124];
    NSat sat;
    NCell* GetCellInfo(int);
    void Pair(int, int);
    bool GetCrossSections(NCell*, int, int, int*, int*, int*, bool*);
    void InsertSmoothnessConstraint(int, int, int, int);
    void InsertConstraints(int cell);
};
#pragma code_seg(".text$00636690")
void NTool::InsertConstraints(int cell)
{
    NCell* c = GetCellInfo(cell);
    if (!c || c->f52 || c->f53)
        return;
    int off = c->f56 ? 100000 : 0;
    unsigned fl = c->flags;
    int type = FUN_00623ec0(fl);
    unsigned conn = c->conn;
    NInfo* info = &DAT_00b452c8[type];
    bool multi = false;
    if (fl & (fl - 1))
        multi = true;
    int n = ((conn & 0x3000000) != 0) + ((conn & 0x300) != 0) + ((conn & 0x30000) != 0) + ((conn & 3) != 0);
    bool diag = false;
    if ((n < 1 || n > 2) && (multi || (conn != 0x3010301 && conn != 0x1030103)))
        diag = true;
    if ((info->f0 != info->f4 && (conn & 0xf8f8f8f8) && n == 2) || diag) {
        Pair(c->a8 + off, c->ac + off);
        Pair(c->ac + off, c->b0 + off);
        Pair(c->b0 + off, c->b4 + off);
        return;
    }
    for (int i = 0; i < 4; i++) {
        int v1[2], v2[2], v3[2];
        bool alt;
        if (GetCrossSections(c, type, i, v1, v2, v3, (bool*)&cell)) {
            int slope, smooth;
            if (*(bool*)&cell) {
                slope = info->s104;
                smooth = info->s10c;
            } else {
                slope = info->s100;
                smooth = info->s108;
            }
            int a = v1[0];
            if (a != v1[1] && a >= 0 && v1[1] >= 0)
                sat.InsertEqualityConstraint(a, v1[1]);
            int b = v2[0];
            if (b != v2[1] && b >= 0 && v2[1] >= 0)
                sat.InsertEqualityConstraint(b, v2[1]);
            int d = v3[0];
            if (d != v3[1] && d >= 0 && v3[1] >= 0)
                sat.InsertEqualityConstraint(d, v3[1]);
            if (b >= 0 && a >= 0 && b != a)
                sat.InsertSlopeConstraint(b, a, slope);
            if (a >= 0 && d >= 0 && a != d)
                sat.InsertSlopeConstraint(a, d, slope);
            InsertSmoothnessConstraint(b, a, d, smooth);
        }
    }
}
// submitted: wave17-g; model claude-opus-5-5
// fixes-bug: best draft prmb reads uninitialised a, calls Pair in the wrong order and misplaces NInfo fields
// improves: 00636690
