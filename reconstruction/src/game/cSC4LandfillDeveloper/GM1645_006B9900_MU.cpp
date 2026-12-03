//@@block 006B9900
#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IStrm_6B_006B9900 { V4 V1 V1 V1 virtual bool GetUint16(unsigned short*); virtual bool GetUint32(long*); };
struct Item_6B_006B9900 {
    V1 virtual void AddRef();
    Item_6B_006B9900* FUN_006bbb60();
    bool FUN_006bbef0(IStrm_6B_006B9900* s);
};
struct Own_6B_006B9900 {
    char pad[0xc];
    bool loaded;
    char pad2[0x1b];
    std::list<Item_6B_006B9900*> items;
    bool FUN_006b9900(IStrm_6B_006B9900* s);
};
#pragma code_seg(".text$006B9900")
bool Own_6B_006B9900::FUN_006b9900(IStrm_6B_006B9900* s)
{
    loaded = true;
    unsigned short ver;
    s->GetUint16(&ver);
    if (ver != 3)
        return false;
    long count;
    s->GetUint32(&count);
    items.clear();
    long i;
    if (count > 0) { i = 0; do {
        void* m = operator new(0x70);
        Item_6B_006B9900* it = m ? ((Item_6B_006B9900*)m)->FUN_006bbb60() : 0;
        it->AddRef();
        if (it->FUN_006bbef0(s))
            items.push_back(it);
    } while (++i < count); }
    return true;
}
#pragma code_seg()




