//@@block 00701370
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Terrain {
    V64 V16 V4 V4 V4 V1 V1 V1 V1 V1
    virtual void CellToWorld(int cx, int cz, float* px, float* pz);
};
struct Rnd {
    V1
    virtual void Begin();
    virtual void End();
    V16 V16 V16
    virtual void SetHeight(int x, int z, int h);
};
struct Lot {
    V4 V4 V4 V1 V1
    virtual void GetRect(int* rect);
    V1 V4
    V1 V1 V1 virtual int GetOrientation();
};
typedef std::vector<std::vector<int> > Grid701;
struct Data { char pad[0x24]; Grid701 v; };
struct Arg {
    int a, c;
    Data* d;
    Lot* GetLot();
};
extern Rnd* DAT_00b43cf4;
struct Dev { unsigned FUN_007012a0(Arg* a); };
struct Port {
    char pad[0x28];
    Terrain* terrain;
    char pad2[0x60 - 0x2c];
    char m60;
    void FUN_00701370(Arg* a);
};
#pragma code_seg(".text$00701370")
void Port::FUN_00701370(Arg* a)
{
    ((Dev*)((char*)this - 4))->FUN_007012a0(a);
    m60 = 1;
    if (a->d->v.empty())
        return;
    Rnd* r = DAT_00b43cf4;
    r->Begin();
    Lot* lot = a->GetLot();
    int rect[4];
    lot->GetRect(rect);
    if (!a->d->v.empty()) {
        unsigned n = a->d->v.size() * a->d->v[0].size();
        if ((unsigned)((rect[2] - rect[0]) * (rect[3] - rect[1])) == n) {
            float px, pz;
            switch (lot->GetOrientation()) {
            case 0:
                for (int z = rect[1]; z < rect[3]; z++)
                    for (int x = rect[0]; x < rect[2]; x++) {
                        terrain->CellToWorld(x, z, &px, &pz);
                        r->SetHeight((int)px, (int)pz, a->d->v[x - rect[0]][z - rect[1]]);
                    }
                break;
            case 1:
                for (int z = rect[1]; z < rect[3]; z++)
                    for (int x = rect[0]; x < rect[2]; x++) {
                        terrain->CellToWorld(x, z, &px, &pz);
                        r->SetHeight((int)px, (int)pz, a->d->v[rect[2] - x - 1][rect[3] - z - 1]);
                    }
                break;
            case 2:
                for (int z = rect[1]; z < rect[3]; z++)
                    for (int x = rect[0]; x < rect[2]; x++) {
                        terrain->CellToWorld(x, z, &px, &pz);
                        r->SetHeight((int)px, (int)pz, a->d->v[rect[3] - z - 1][rect[2] - x - 1]);
                    }
                break;
            case 3:
                for (int z = rect[1]; z < rect[3]; z++)
                    for (int x = rect[0]; x < rect[2]; x++) {
                        terrain->CellToWorld(x, z, &px, &pz);
                        r->SetHeight((int)px, (int)pz, a->d->v[z - rect[1]][x - rect[0]]);
                    }
                break;
            }
        }
    }
    r->End();
}
// submitted: wave23-c; model claude-opus-5-5
// fixes-bug: case 1 and case 2 index orders swapped vs jump table (orig case1 = v[r2-x-1][r3-z-1], case2 = v[r3-z-1][r2-x-1]); cases 0-2 returned without calling r->End() (orig calls vslot 2 after every case); best draft uses volatile
// improves: 00701370
