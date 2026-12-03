//@@block 006110B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct GZU { virtual bool QI(unsigned int id, void** out); virtual int AddRef(); virtual int Release(); };
struct NetOcc : GZU { V4 V4 V1 virtual unsigned int Flags(); V16 V16 V4 V4 V4 V1 V1 virtual void GetCell(int* x, int* z); };
struct Occ : GZU { V16 V4 V4 V4 V1 V1 virtual int Type(); };
struct OccMgr { V16 V4 V1 virtual bool Remove(Occ* o, int a, int b); };
extern OccMgr* DAT_00b43d0c;
struct Info6 { int a; char b; int c; };
struct Tool6 { V64 V4 V4 virtual void Apply(int cell, Info6* inf, int z); int GetCellInfo(int key); char pad[0x4c]; char m50; };
struct Mgr6 { char RemoveOrReplaceOccupant(Tool6* tool, Occ* occ, bool* out); };
#pragma code_seg(".text$006110B0")
char Mgr6::RemoveOrReplaceOccupant(Tool6* tool, Occ* occ, bool* out)
{
    if (occ && (occ->Type() & 1)) {
        NetOcc* no = 0;
        if (occ->QI(0xa821ef94, (void**)&no)) {
            if (no->Flags() & 0x100000) {
                int x, z;
                no->GetCell(&x, &z);
                int cell = tool->GetCellInfo((z << 16) + x);
                if (DAT_00b43d0c->Remove(occ, 0, 0)) {
                    Info6 inf;
                    inf.a = 0;
                    inf.b = 0;
                    inf.c = 0;
                    tool->m50 = 1;
                    tool->Apply(cell, &inf, 0);
                    *out = 1;
                    if (no) no->Release();
                    return 1;
                }
            } else {
                char r = DAT_00b43d0c->Remove(occ, 0, 0);
                if (no) no->Release();
                return r;
            }
        }
        if (no) no->Release();
    }
    return 0;
}
#pragma code_seg()






