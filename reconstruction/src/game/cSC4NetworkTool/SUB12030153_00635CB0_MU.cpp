#include <hash_set>
#include <vector>
typedef std::hash_set<unsigned> CellSet_00635CB0;
typedef std::vector<unsigned> CellVec_00635CB0;
struct CellInfo_00635CB0 { char p0[0x10]; bool b10; char p11[3]; int i14; };
struct NetVec_00635CB0 { char p0[0x24]; CellVec_00635CB0 v; char p30[0x114 - 0x30]; };
extern NetVec_00635CB0 gNets_00635CB0[13];
void RemoveFromSet_00635CB0(CellSet_00635CB0*, CellSet_00635CB0*);
void RemoveVec_00635CB0(CellSet_00635CB0*, CellVec_00635CB0*);
void AddToSet_00635CB0(CellSet_00635CB0*, CellSet_00635CB0*);
struct TileSubsets_00635CB0 { int x; };
struct Tool_00635CB0 {
  char p0[0x48];
  int m48;
  char p4c[0x78 - 0x4c];
  int m78;
  char p7c[0x84 - 0x7c];
  CellSet_00635CB0 mSet;
  TileSubsets_00635CB0 m98;
  void BuildPaddedNetworkSet_00635CB0(CellSet_00635CB0*, CellSet_00635CB0*, int);
  void AssignEdgeSubtypes_00635CB0(CellSet_00635CB0*, CellSet_00635CB0*, int);
  void SolveMultiTypeIntersections_00635CB0(CellSet_00635CB0*, CellVec_00635CB0*, int);
  void SolveUsingEvaluator_00635CB0(CellSet_00635CB0*, CellSet_00635CB0*, unsigned, int, int);
  bool AdjustTileSubsets_00635CB0(TileSubsets_00635CB0*, bool);
  bool VerifyTileSubsets_00635CB0(TileSubsets_00635CB0*);
  CellInfo_00635CB0* GetCellInfo_00635CB0(unsigned);
  int SolveNetwork(int param, bool arg2);
};
#pragma code_seg(".text$00635CB0")
int Tool_00635CB0::SolveNetwork(int param, bool arg2)
{
    CellVec_00635CB0 v;
    CellSet_00635CB0 a(100);
    CellSet_00635CB0 b(100);
    BuildPaddedNetworkSet_00635CB0(&mSet, &a, 2);
    AssignEdgeSubtypes_00635CB0(&a, &b, 1);
    RemoveFromSet_00635CB0(&mSet, &b);
    SolveMultiTypeIntersections_00635CB0(&mSet, &v, param);
    if (v.begin() != v.end())
    {
        RemoveVec_00635CB0(&mSet, &v);
        RemoveVec_00635CB0(&a, &v);
    }
    for (int i = 0; i < 13; i++)
    {
        CellVec_00635CB0& nv = gNets_00635CB0[i].v;
        int cnt = nv.size();
        for (int j = 0; j < cnt; j++)
        {
            unsigned x = nv[j];
            if (!x)
                break;
            SolveUsingEvaluator_00635CB0(&a, &mSet, x, m48, i);
        }
    }
    AddToSet_00635CB0(&mSet, &b);
    if (arg2 || mSet.size() == 0)
    {
        if (!AdjustTileSubsets_00635CB0(&m98, arg2))
            return m78 - 1;
        if (!VerifyTileSubsets_00635CB0(&m98))
            return m78 - 1;
    }
    int res = m78;
    for (CellSet_00635CB0::iterator it = mSet.begin(); it != mSet.end(); ++it)
    {
        CellInfo_00635CB0* c = GetCellInfo_00635CB0(*it);
        if (c && c->b10)
        {
            if (c->i14 < res)
                res = c->i14;
        }
        else if (res == m78)
            res = m78 - 1;
    }
    return res;
}
// submitted: wave13-c; model claude-opus-5-5
