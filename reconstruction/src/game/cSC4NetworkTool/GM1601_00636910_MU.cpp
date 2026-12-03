#include <hash_set>
//@@block 00636910
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef std::hash_set<unsigned long> CellSet981n_00636910;
struct Tool981n_00636910 {
    V64 V4 V4 V4
    virtual void A(int v);
    V1
    virtual void B(int v);
    void InsertSlope_00636910(int v);
    void Do(CellSet981n_00636910 &cells);
};
#pragma code_seg(".text$00636910")
void Tool981n_00636910::Do(CellSet981n_00636910 &cells)
{
    CellSet981n_00636910::iterator it;
    for (CellSet981n_00636910::iterator it = cells.begin(); it != cells.end(); ++it)
        A(*it);
    for (it = cells.begin(); it != cells.end(); ++it)
        InsertSlope_00636910(*it);
    for (it = cells.begin(); it != cells.end(); ++it)
        B(*it);
}
#pragma code_seg()



