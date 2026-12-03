#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct cGZPersistResourceKey { unsigned long type, group, instance;
    cGZPersistResourceKey() : type(0), group(0), instance(0) {} };
struct cIGZUnknown { virtual bool QueryInterface(unsigned long, void**); virtual unsigned long AddRef(); virtual unsigned long Release(); };
struct cIGZPersistResourceManager_005FF420 { V1 V1 V1
    virtual bool GetResource(const cGZPersistResourceKey&, unsigned long iid, void** out, int, int); };
extern cIGZPersistResourceManager_005FF420 *g_resMgr_00B43CA8_005FF420;
struct IGZIStream_005FF420 { V4 V1 V1 V1 virtual bool GetUint16(unsigned short&); V1 virtual bool GetUint32(unsigned long&); V4 V4 virtual bool GetError(); };
struct AutoRef_005447B0_005FF420 { cIGZUnknown *p; AutoRef_005447B0_005FF420& operator=(cIGZUnknown *o); };
struct cSCPropertyHolder_005FF420 { char pad[0x18]; bool Read(IGZIStream_005FF420*); };
struct PropHolderRes_005FF420_005FF420 : cSCPropertyHolder_005FF420 {
    AutoRef_005447B0_005FF420 res;
    bool Read(IGZIStream_005FF420 *s);
};
#pragma code_seg(".text$005FF420")
bool PropHolderRes_005FF420_005FF420::Read(IGZIStream_005FF420 *s)
{
    unsigned short ver;
    s->GetUint16(ver);
    if (ver != 2)
        return false;
    bool ok = cSCPropertyHolder_005FF420::Read(s);
    if (ok) {
        cGZPersistResourceKey key;
        cIGZUnknown *obj;
        s->GetUint32(key.group);
        s->GetUint32(key.type);
        s->GetUint32(key.instance);
        if (key.group || key.type || key.instance) {
            if (g_resMgr_00B43CA8_005FF420->GetResource(key, 0xa52160f5, (void**)&obj, 0, 0)) {
                res = obj;
                obj->Release();
            }
        } else {
            cIGZUnknown *o = res.p;
            if (o) {
                res.p = 0;
                o->Release();
            }
        }
    }
    return ok && !s->GetError();
}
#pragma code_seg()
// submitted: wave8-d; model claude-opus-5-5
