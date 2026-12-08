//@@block 006360C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct CellInfo {
    int x, z;
    char pad08[0x10];
    unsigned conn[13];
    char pad4c[5];
    char f51;
    char pad52;
    char f53;
    char pad54[2];
    char f56;
    char pad57;
    int val[4];
    int rng[4][2];
    int pref[4][2];
    unsigned vert[4];
};
struct Satisfier {
    void AddVertexToSolve(unsigned v, int h);
    void InsertFixedVertex(unsigned v, int h);
    void InsertRangeConstraint(unsigned v, int a, int b);
    void InsertPreferredRangeConstraint(unsigned v, int a, int b);
    void InsertPreferredValueConstraint(unsigned v, int h);
};
struct HNode { HNode* next; unsigned key; };
struct OccBounds { V4 V4 V4 V1 V1 virtual void GetBounds(int* r); };
struct OccMgr { V4 V1 V1 virtual OccBounds* Find(int x, int z, int a); };
extern OccMgr* DAT_00b43d08;
extern unsigned char DAT_00aa8a78[4];
struct NetTool {
    char pad0[0xbc];
    HNode** bbeg;
    HNode** bend;
    char padc4[0x60];
    Satisfier sat;
    CellInfo* GetCellInfo(int cell);
    void InsertRangeConstraintsForCell(int cell);
};
#pragma code_seg(".text$006360C0")
void NetTool::InsertRangeConstraintsForCell(int cell)
{
    CellInfo* c = GetCellInfo(cell);
    if (!c)
    {
        return;
    }
    if (c->f56)
    {
        OccBounds* o = DAT_00b43d08->Find(c->x, c->z, 0);
        if (!o)
        {
            return;
        }
        int r[4];
        o->GetBounds(r);
        unsigned m = 0;
        int i;
        for (i = 0; i < 13; i++)
        {
            m |= c->conn[i];
        }
        int x = c->x;
        int z = c->z;
        int* c_33 = r;
        if (x - 1 >= c_33[0] && c_33[1] <= z && x - 1 <= c_33[2] && z <= c_33[3])
        {
            m &= 0xffffff00;
        }
        if (x >= r[0] && z - 1 >= r[1] && x <= r[2] && z - 1 <= r[3])
        {
            m &= 0xffff00ff;
        }
        if (x + 1 >= r[0] && z >= r[1])
        {
            if (x + 1 <= r[2] && z <= r[3])
            {
                m &= 0xff00ffff;
            }
        }
        z++;
        if (x >= r[0] && z >= r[1] && x <= r[2] && z <= r[3])
        {
            m &= 0x00ffffff;
        }
        m = (((m & 0x07070707) + 0x07070707) & 0x08080808) * 0x1020408 >> 0x1b;
        for (i = 0; i < 4; i++)
        {
            sat.AddVertexToSolve(c->vert[i] + 0x186a0, c->val[i]);
            sat.InsertFixedVertex(c->vert[i] + 0x186a0, c->val[i]);
            if (DAT_00aa8a78[i] & (unsigned char)m)
            {
                sat.AddVertexToSolve(c->vert[i], c->val[i]);
                sat.InsertFixedVertex(c->vert[i], c->val[i]);
            }
        }
        return;
    }
    if (c->f53)
    {
        for (int i = 0; i < 4; i++)
        {
            sat.InsertFixedVertex(c->vert[i], c->val[i]);
        }
        return;
    }
    for (int i = 0; i < 4; i++)
    {
        unsigned k = c->vert[i];
        HNode* n = bbeg[k % (unsigned)(bend - bbeg)];
        while (n)
        {
            if (n->key == k)
            {
                break;
            }
            n = n->next;
        }
        if (n)
        {
            sat.InsertFixedVertex(k, c->val[i]);
        }
        else
        {
            sat.AddVertexToSolve(k, c->val[i]);
            sat.InsertRangeConstraint(c->vert[i], c->rng[i][0], c->rng[i][1]);
            sat.InsertPreferredRangeConstraint(c->vert[i], c->pref[i][0], c->pref[i][1]);
            if (c->f51)
            {
                sat.InsertPreferredValueConstraint(c->vert[i], c->val[i]);
            }
        }
    }
}
#pragma code_seg()




