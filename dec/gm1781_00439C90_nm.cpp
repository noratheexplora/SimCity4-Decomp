// NM 00439C90 OnMouseMove: plain Occ* o=0 at block top (hoisted init), q=o copy for ebx, unsigned elapsed (jb); remaining: a.p vptr load hoisted above je in vf15 branch, extra mov ebx,ecx (7 sbs lines, was 15)
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4MySimInputControlDispatch_VT {        // vtable 00a85998, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9(int);   // +0x24
    virtual int SetWindow(int);   // +0x28
    virtual int OnMouseExit();   // +0x2c
    virtual int OnMouseExit_12();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int OnKeyDown(int, int);   // +0x38
    virtual int DoWinProcMessage(int, int);   // +0x3c
    virtual int OnMouseDownL(int, int, int);   // +0x40
    virtual int CreateMaterialVariant(int, int, int);   // +0x44
    virtual int CreateMaterialVariant_18(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int AmCapturing();   // +0x64
    virtual int slot26(int);   // +0x68
    virtual int EndInput();   // +0x6c
    virtual int PlayResultSound(int);   // +0x70
    virtual int FinalRelease();   // +0x74
};
// ---- end generated types ----
//@@block 00439C90
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct V3_859 { float x, y, z; };
struct Obj3_859 { V4 V4 V1 virtual void vf9(V3_859*); };
struct IA859 { V1 virtual void AddRef(); virtual void Release(); virtual Obj3_859* vf3(); V4 V1 V1 V1 virtual void vf11(int); V4 virtual bool vf16(); };
struct Occ859 { V1 V1 virtual void Release(); V4 virtual int vf7(); };
struct ARO859 { Occ859* p; __forceinline ARO859() { p = 0; } __forceinline ~ARO859() { if (p) p->Release(); } };
struct ARA859 { IA859* p; __forceinline ARA859(IA859* x) { p = x; if (p) p->AddRef(); } __forceinline ~ARA859() { if (p) p->Release(); } };
struct C7_859 { V4 V4 V4 V1 virtual IA859* vf13(); V1 virtual bool vf15(float, float); };
struct C1_859 { V16 V16 V4 virtual bool vf36(int, int, V3_859*, int); };
struct Terr859 { V4 V4 V4 V1 virtual float vf13(float, float); };
struct G439_859 { V64 V16 V4 virtual Terr859* vf84(); };
extern G439_859* g859_b43cec;
struct Timer859 { char d[0x18]; bool IsTimerRunning(); unsigned GetElapsedTime(); void Reset(); };
struct Disp439_859 {
  V4 V4 virtual void vf8(unsigned);
  char p4[0x18]; C1_859* m1c; char p20[0x10]; bool m30; char p31[3]; int m34; int m38; char p3c[4];
  Timer859 tm; unsigned m58; char p5c[0x20]; C7_859* m7c;
  bool PickPylonOccupant(int, int, Occ859**);
  void SetHoverPylon(Occ859*);
  bool OnMouseMove(int x, int z, unsigned flags);
};
#pragma code_seg(".text$00439C90")
bool Disp439_859::OnMouseMove(int x, int z, unsigned flags)
{
    if (m1c) {
        ARA859 a(m7c->vf13());
        Occ859 *o = 0;
        if (a.p) {
            if (a.p->vf16()) {
                vf8(0x13b138d0);
                if (tm.IsTimerRunning()) {
                    if (tm.GetElapsedTime() < 500)
                        return true;
                    tm.Reset();
                }
                x = x + m34;
                V3_859 pt;
                z = z + m38;
                if (m1c->vf36(x, z, &pt, 0)) {
                    pt.y = g859_b43cec->vf84()->vf13(pt.x, pt.z);
                    if ((m30 = m7c->vf15(pt.x, pt.z)) != 0) {
                        a.p->vf3()->vf9(&pt);
                        a.p->vf11(3);
                        return true;
                    } else {
                        a.p->vf11(1);
                        return true;
                    }
                }
            } else {
                bool r = PickPylonOccupant(x, z, &o);
                Occ859 *q = o;
                if (r) {
                    if (q->vf7()) {
                        SetHoverPylon(q);
                        vf8(0x13b138d0);
                    } else {
                        SetHoverPylon(0);
                        vf8(m58);
                    }
                } else {
                    vf8(m58);
                    SetHoverPylon(0);
                }
                if (q)
                    q->Release();
            }
        }
    }
    return true;
}
#pragma code_seg()
