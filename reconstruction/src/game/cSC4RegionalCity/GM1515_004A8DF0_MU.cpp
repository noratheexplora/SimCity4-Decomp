//@@block 004A8DF0
#include <vector>
struct NCell_4A8_004A8DF0;
char __cdecl ConvertConnectionCellToNeighborCell_004A8DF0(int x, int z, int *a, int *b, NCell_4A8_004A8DF0 **cell, int *nx, int *nz);
struct Occ_4A8_004A8DF0 {
    virtual void a0_004A8DF0(); virtual void a1_004A8DF0(); virtual void a2(); virtual void a3_004A8DF0(); virtual void a4_004A8DF0();
    virtual int GetId(); virtual void GetCell(int *x, int *z);
};
struct Ent_4A8_004A8DF0 { int id; int x; int z; char flag; };
struct Sim_4A8_004A8DF0 {
    char pad[0x94];
    std::vector<Ent_4A8_004A8DF0> ents;
    void Add(Occ_4A8_004A8DF0 *occ, char flag);
};
#pragma code_seg(".text$004A8DF0")
void Sim_4A8_004A8DF0::Add(Occ_4A8_004A8DF0 *occ, char flag)
{
    int x, z;
    occ->GetCell(&x, &z);
    int a, b, nx, nz;
    NCell_4A8_004A8DF0 *cell = 0;
    ConvertConnectionCellToNeighborCell_004A8DF0(x, z, &a, &b, &cell, &nx, &nz);
    Ent_4A8_004A8DF0 e;
    e.id = occ->GetId();
    e.x = nx;
    e.z = nz;
    e.flag = flag;
    ents.push_back(e);
}
#pragma code_seg()



