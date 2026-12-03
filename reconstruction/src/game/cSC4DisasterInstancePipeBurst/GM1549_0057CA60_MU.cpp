//@@block 0057CA60
#include <vector>
#include <utility>
struct IOcc_0057CA60_0057CA60 { virtual bool QueryInterface(unsigned id, void **out); virtual int AddRef(); virtual int Release(); };
struct IPipe_0057CA60_0057CA60 : IOcc_0057CA60_0057CA60 {};
struct IOccMgr_0057CA60_0057CA60 {
    virtual void m0_0057CA60(); virtual void m1_0057CA60(); virtual void m2_0057CA60(); virtual void m3_0057CA60(); virtual void m4_0057CA60(); virtual void m5_0057CA60(); virtual void m6_0057CA60(); virtual void m7_0057CA60();
    virtual void m8_0057CA60(); virtual void m9_0057CA60(); virtual void m10_0057CA60(); virtual void m11_0057CA60(); virtual void m12_0057CA60(); virtual void m13_0057CA60(); virtual void m14_0057CA60(); virtual void m15_0057CA60();
    virtual void m16_0057CA60(); virtual void m17_0057CA60(); virtual void m18_0057CA60(); virtual void m19_0057CA60(); virtual void m20_0057CA60(); virtual void m21_0057CA60(); virtual void m22_0057CA60(); virtual void m23_0057CA60();
    virtual void m24_0057CA60(); virtual void m25_0057CA60(); virtual void m26_0057CA60(); virtual void m27_0057CA60(); virtual void m28_0057CA60(); virtual void m29_0057CA60(); virtual void m30_0057CA60(); virtual void m31_0057CA60();
    virtual bool GetOccupant(IOcc_0057CA60_0057CA60 **out, int x, int z, unsigned type);
};
extern IOccMgr_0057CA60_0057CA60 *DAT_00b43d0c_0057CA60;
typedef std::vector<std::pair<int, int> > CellVec_0057CA60_0057CA60;
struct cSC4DisasterInstancePipeBurst_0057CA60_0057CA60 {
    char pad[0x20];
    unsigned type;
    bool StartLeakAtPipe_0057CA60(IPipe_0057CA60_0057CA60 *p);
    IPipe_0057CA60_0057CA60 *GetPipeAtLocation_0057CA60(int x, int z)
    {
        IPipe_0057CA60_0057CA60 *pipe;
        IOcc_0057CA60_0057CA60 *occ;
        if (DAT_00b43d0c_0057CA60->GetOccupant(&occ, x, z, type))
        {
            occ->QueryInterface(0x49c05b9f, (void **)&pipe);
            occ->Release();
            return pipe;
        }
        return 0;
    }
    void StartLeakAtCells(const CellVec_0057CA60_0057CA60 &cells);
};
#pragma code_seg(".text$0057CA60")
void cSC4DisasterInstancePipeBurst_0057CA60_0057CA60::StartLeakAtCells(const CellVec_0057CA60_0057CA60 &cells)
{
    CellVec_0057CA60_0057CA60::const_iterator it = cells.begin();
    CellVec_0057CA60_0057CA60::const_iterator end = cells.end();
    for (; it != end; ++it)
    {
        IPipe_0057CA60_0057CA60 *pipe = GetPipeAtLocation_0057CA60(it->first, it->second);
        if (pipe)
        {
            StartLeakAtPipe_0057CA60(pipe);
            pipe->Release();
        }
    }
}
#pragma code_seg()


