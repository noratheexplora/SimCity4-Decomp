//@@block 005FFD80
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
#pragma intrinsic(memcpy)
typedef __int64 P12_005FFD80;
typedef std::vector<P12_005FFD80> VP12_005FFD80;
struct V12_005FFD80 : VP12_005FFD80 { void Resize(unsigned n, const P12_005FFD80& x); };  // 0x463300
struct VC12_005FFD80 : VP12_005FFD80 { VC12_005FFD80(const VP12_005FFD80& o); };                    // 0x463740
struct Q12_005FFD80 { V4 virtual unsigned Count(); V64 V16 V16 V4 V4 virtual P12_005FFD80* Data(); };
struct Obj12_005FFD80 { V4 V1 virtual Q12_005FFD80* GetQ(); };
struct Root12_005FFD80 { V4 V4 V1 virtual Obj12_005FFD80* Get(unsigned key); };
#pragma code_seg(".text$005FFD80")
bool GetPropertyValue_005FFD80(Root12_005FFD80* root, unsigned key, V12_005FFD80* v)
{
    Obj12_005FFD80* o = root->Get(key);
    if (o)
    {
        v->clear();
        Q12_005FFD80* q = o->GetQ();
        P12_005FFD80* d = q->Data();
        unsigned n = q->Count();
        v->Resize(n, 0);
        if (n)
            memcpy(&*v->begin(), d, n * 8);
        if (v->capacity() != n)
            VC12_005FFD80(*v).swap(*v);
        return true;
    }
    return false;
}
#pragma code_seg()
