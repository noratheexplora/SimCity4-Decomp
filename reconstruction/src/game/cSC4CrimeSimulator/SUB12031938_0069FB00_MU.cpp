#include <string.h>
//@@block 0069FB00
#define P69_0069FB00(n) virtual void p##n();
struct VecU69_0069FB00 { unsigned short* b; unsigned short* e; unsigned short* c; };
struct VecF69_0069FB00 { float* b; float* e; float* c; };
struct VVU69_0069FB00 { VecU69_0069FB00* b; VecU69_0069FB00* e; VecU69_0069FB00* c; };
struct VVF69_0069FB00 { VecF69_0069FB00* b; VecF69_0069FB00* e; VecF69_0069FB00* c; };
struct Grid69_0069FB00 {
    P69_0069FB00(0) P69_0069FB00(1)
    virtual void Release();
    P69_0069FB00(3) P69_0069FB00(4) P69_0069FB00(5) P69_0069FB00(6) P69_0069FB00(7) P69_0069FB00(8) P69_0069FB00(9) P69_0069FB00(10) P69_0069FB00(11)
    virtual int Rows();
    virtual int Cols();
    P69_0069FB00(14) P69_0069FB00(15) P69_0069FB00(16) P69_0069FB00(17) P69_0069FB00(18) P69_0069FB00(19) P69_0069FB00(20) P69_0069FB00(21) P69_0069FB00(22) P69_0069FB00(23)
    virtual void* Data();
};
struct Src69_0069FB00 {
    P69_0069FB00(0) P69_0069FB00(1) P69_0069FB00(2) P69_0069FB00(3) P69_0069FB00(4) P69_0069FB00(5) P69_0069FB00(6) P69_0069FB00(7) P69_0069FB00(8) P69_0069FB00(9)
    P69_0069FB00(10) P69_0069FB00(11) P69_0069FB00(12) P69_0069FB00(13) P69_0069FB00(14) P69_0069FB00(15) P69_0069FB00(16) P69_0069FB00(17) P69_0069FB00(18) P69_0069FB00(19)
    P69_0069FB00(20) P69_0069FB00(21) P69_0069FB00(22)
    virtual void GetB(Grid69_0069FB00** a, Grid69_0069FB00** b, Grid69_0069FB00** c);
    P69_0069FB00(24)
    virtual void GetA(Grid69_0069FB00** a, Grid69_0069FB00** b, Grid69_0069FB00** c);
};
extern Src69_0069FB00* g_pSim69_0069FB00;
struct Crime69_0069FB00 {
    unsigned char pad[0x9c];
    int hist[3][4];
    void DoCensus();
};
#pragma code_seg(".text$0069FB00")
void Crime69_0069FB00::DoCensus()
{
    Grid69_0069FB00* a[3];
    Grid69_0069FB00* b[3];
    g_pSim69_0069FB00->GetA(&a[0], &a[1], &a[2]);
    g_pSim69_0069FB00->GetB(&b[0], &b[1], &b[2]);
    int k;
    for (k = 0; k < 3; k++)
    {
        Grid69_0069FB00* g = a[k];
        for (int j = 0; j < 4; j++) hist[k][j] = 0;
        VVU69_0069FB00* vu = (VVU69_0069FB00*)g->Data();
        VVF69_0069FB00* vf = (VVF69_0069FB00*)b[k]->Data();
        int rows = g->Rows();
        int cols = g->Cols();
        for (int r = 0; r < rows; r++)
            for (int c = 0; c < cols; c++)
            {
                int bucket = (int)(vf->b[r].b[c] * 0.02f);
                hist[k][bucket] += vu->b[r].b[c];
            }
    }
    for (k = 0; k < 3; k++)
    {
        a[k]->Release();
        b[k]->Release();
    }
}
#pragma code_seg()


// submitted: wave20-a; model claude-opus-5-5
