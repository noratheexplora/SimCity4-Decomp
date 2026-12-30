//@@block 007E4050
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#include <vector>
struct BE990_007E4050 { int id; bool v; BE990_007E4050() {} BE990_007E4050(const BE990_007E4050& o) : id(o.id), v(o.v) {} };
struct IE990_007E4050 { int id; int v; IE990_007E4050() {} IE990_007E4050(const IE990_007E4050& o) : id(o.id), v(o.v) {} };
struct FE990_007E4050 { int id; float v; };
template<class T> struct Vec990_007E4050 {
  T* b; T* f; T* e;
  void push_back_ni(const T& x);
};
struct Out990_007E4050 { std::vector<BE990_007E4050> bools; std::vector<IE990_007E4050> ints; Vec990_007E4050<FE990_007E4050> floats; };
struct Name990_007E4050 { int a; int id; int GetID() const { return id; } };
struct Reg990_007E4050 { V4 V4 V4 virtual int f12(int); virtual int f13(int); virtual int f14(int); };
bool ParseBool990_007E4050(void*);
int ParseInt990_007E4050(void*);
float ParseFloat990_007E4050(void*);
#pragma code_seg(".text$007E4050")
bool F_7E4050_007E4050(Reg990_007E4050* reg, Out990_007E4050* out, Name990_007E4050* name, void* val)
{
    int id = reg->f12(name->GetID());
    if (id >= 0)
    {
        BE990_007E4050 e;
        e.id = id;
        e.v = ParseBool990_007E4050(val);
        out->bools.push_back(e);
        return true;
    }
    id = reg->f13(name->GetID());
    if (id >= 0)
    {
        IE990_007E4050 e;
        e.id = id;
        e.v = ParseInt990_007E4050(val);
        out->ints.push_back(e);
        return true;
    }
    id = reg->f14(name->GetID());
    if (id >= 0)
    {
        FE990_007E4050 e;
        e.id = id;
        e.v = ParseFloat990_007E4050(val);
        out->floats.push_back_ni(e);
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft returned before the int push_back (left dead); real STLport vector<BE990_007E4050>/vector<IE990_007E4050> with user copy ctors, id stored before the parse call
