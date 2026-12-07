struct TNC_00633A60 {
    int v;
    void GetStraightAndDiagonalEdges(int*, int*, int*, int*);
    char SetEdgeTypeMinor(int, bool);
    void SetEdgeType(int, int);
};
struct CellInfo_00633A60 {
    int x; int y; char pad[0x10]; TNC_00633A60 n[14]; char pad2[3]; char b53;
    void RecomputeEdgesFromAllTypes();
};
struct CellSet_00633A60 { int* Insert(int* out, const int* key); };
bool IsSimpleDiagonalNetwork_00633A60(CellInfo_00633A60*, int);
extern int g_aa8a08_00633A60[];
extern int g_aa89f8_00633A60[];
struct cSC4NetworkTool_00633A60 {
    CellInfo_00633A60* GetCellInfo_00633A60(int key);
    unsigned char MarkExtendingDiagonalEdges_00633A60(CellInfo_00633A60*, char*, int);
    bool AssignSimpleEdgeSubtypes(CellInfo_00633A60*, int, CellSet_00633A60*, bool);
};
#pragma code_seg(".text$00633A60")
bool cSC4NetworkTool_00633A60::AssignSimpleEdgeSubtypes(CellInfo_00633A60* cell, int dir, CellSet_00633A60* seen, bool apply)
{
    TNC_00633A60* tn = &cell->n[dir];
    int straight[4];
    int diag[4];
    int ns;
    int nd;
    tn->GetStraightAndDiagonalEdges(straight, diag, &ns, &nd);
    if (ns != 0 && nd != 0) {
        char marks[4];
        MarkExtendingDiagonalEdges_00633A60(cell, marks, dir);
        for (int i = 0; i < nd; i++) {
            if (marks[diag[i]] == 0) {
                int key = ((g_aa8a08_00633A60[diag[i]] + cell->y) << 16) + g_aa89f8_00633A60[diag[i]] + cell->x;
                CellInfo_00633A60* o = GetCellInfo_00633A60(key);
                if (o) {
                    bool simple = IsSimpleDiagonalNetwork_00633A60(o, dir) != 0;
                    if (apply) {
                        if (cell->b53 && simple) return false;
                        tn->SetEdgeTypeMinor(diag[i], simple);
                        if (!simple) tn->SetEdgeType(diag[i], 2);
                        cell->RecomputeEdgesFromAllTypes();
                    }
                    int out[2];
                    if (*seen->Insert(out, &key) != 0) {
                        int e2 = (diag[i] - 2) & 3;
                        TNC_00633A60* t2 = &o->n[dir];
                        t2->SetEdgeTypeMinor(e2, simple);
                        if (!simple) t2->SetEdgeType(e2, 2);
                        o->RecomputeEdgesFromAllTypes();
                    } else if (simple && o->b53) {
                        return false;
                    }
                }
            }
        }
    }
    return true;
}
// submitted: wave13-c; model claude-opus-5-5
