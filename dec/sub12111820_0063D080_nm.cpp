#include <string>
struct __declspec(novtable) ZIS_0063D080 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_0063D080 : public ZIS_0063D080, public std::string {
public:
    ZRS_0063D080() : refCount(0) {}
    virtual ~ZRS_0063D080() {}
    unsigned refCount;
};
char SplitString_0063D080(const char*, int, char, ZRS_0063D080*, unsigned int*);
int SpecAtoi(const char*);
struct NKey { unsigned int x, y; };
struct NFlag { unsigned char b; };
struct NVal { unsigned int a; NFlag f; };
struct NMap { NVal* Get(const NKey*); };
#pragma code_seg(".text$0063D080")
void AddMultiTypeIntersectionSolution(int, ZRS_0063D080* line, NMap* map)
{
    ZRS_0063D080 parts[5];
    unsigned int count = 5;
    SplitString_0063D080(line->data(), line->size(), ',', parts, &count);
    if (count != 5)
        return;
    NKey key;
    key.x = SpecAtoi(parts[0].c_str());
    key.y = SpecAtoi(parts[1].c_str());
    NVal v;
    v.a = SpecAtoi(parts[2].c_str());
    const char* s3 = parts[3].c_str();
    bool hi = SpecAtoi(parts[4].c_str()) != 0;
    unsigned char lo = (unsigned char)SpecAtoi(s3);
    if (hi)
        lo |= 0x80;
    v.f.b = lo;
    *map->Get(&key) = v;
}
#pragma code_seg()
// submitted: p1-c; model opus
// improves: 0063D080
