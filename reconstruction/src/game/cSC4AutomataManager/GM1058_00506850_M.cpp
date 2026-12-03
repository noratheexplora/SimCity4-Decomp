//@@block 00506850
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct P6850 {
    V1 virtual void AddRef(); virtual void Release();
    P6850* Ctor(); void EnterDrivingMode(void*, int); void EnterChoosingMode(); void AddCallbackTarget(void*);
};
struct O6850 { V64 virtual void f64(int); };
struct Ga6850 { V16 V4 V4 V1 virtual void f25(P6850*, int); };
struct Gb6850 { V16 V4 V1 V1 V1 virtual void f23(int); };
extern P6850* DAT_00b21d74;
extern Ga6850* DAT_00b43dc4;
extern Gb6850* DAT_00b43d44;
extern int DAT_00b21d3c;
void* __cdecl FUN_005e55e0(unsigned);
struct M6850 { static void EnterPlayerDriveView(O6850* p, void* cb); };
#pragma code_seg(".text$00506850")
void M6850::EnterPlayerDriveView(O6850* p, void* cb)
{
    if (DAT_00b21d74)
        return;
    void* m = FUN_005e55e0(0xc0);
    if (!m)
        return;
    P6850* d = ((P6850*)m)->Ctor();
    if (!d)
        return;
    P6850* old = DAT_00b21d74;
    if (d != old) {
        d->AddRef();
        DAT_00b21d74 = d;
        if (old)
            old->Release();
    }
    DAT_00b43dc4->f25(d, 2);
    if (p) {
        p->f64(0xff);
        if (DAT_00b43d44)
            DAT_00b43d44->f23(DAT_00b21d3c);
        d->EnterDrivingMode(p, 0);
    } else {
        d->EnterChoosingMode();
    }
    if (cb)
        d->AddCallbackTarget(cb);
}
#pragma code_seg()
