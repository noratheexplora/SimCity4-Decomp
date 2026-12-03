#include <vector>
//@@block 0079F9A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Strm79_0079F9A0 {
    V4 V1 virtual void WriteU8(unsigned char v);
    V1 virtual void WriteU16(unsigned short v);
    virtual void WriteCount(unsigned long v);
    virtual void WriteElem(unsigned long v);
};
struct Obj79_0079F9A0 {
    void* vt; int x4;
    std::vector<unsigned long> v1, v2;
    void* p20; void* p24;
    unsigned char f28; unsigned char f29; unsigned char f2a;
    bool Write(Strm79_0079F9A0* s);
    bool BaseWrite_0079F9A0(Strm79_0079F9A0* s);
};
#pragma code_seg(".text$0079F9A0")
bool Obj79_0079F9A0::Write(Strm79_0079F9A0* s)
{
    s->WriteU16(2);
    s->WriteCount(v1.size());
    unsigned i;
    for (i = 0; i < v1.size(); i++)
        s->WriteElem(v1[i]);
    s->WriteCount(v2.size());
    for (i = 0; i < v2.size(); i++)
        s->WriteElem(v2[i]);
    s->WriteU8(f28);
    s->WriteU8(f29);
    s->WriteU8(p20 != 0);
    s->WriteU8(p24 != 0);
    s->WriteU8(f2a);
    return BaseWrite_0079F9A0(s);
}
#pragma code_seg()
