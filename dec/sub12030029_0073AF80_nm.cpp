//@@block 0073AF80
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Dim { uint w, h; };
struct Desc { int p[3]; uint w; uint h; int p2[2]; };
struct TexBind { void AddRef(); void Release(); };
struct TexMgr { V4 V4 virtual void GetDesc(TexBind*, Desc*); };
struct Obj3 { V1 virtual void AddRef(); virtual void Release(); virtual void GetDim(Dim*); };
struct Pos { uint a, b; };
struct Decal { int p; uint a, b, c, d; float r, g, bl; float e, f; float ratio; int index; };
struct Overlay {
    int p; uint flags; char d[0xac-8]; TexBind* tex; Obj3* obj;
    void Init();
    __forceinline void SetTex(TexBind* t) { TexBind* old = tex; if (t != old) { if (t) t->AddRef(); tex = t; if (old) old->Release(); } }
    __forceinline void SetObj(Obj3* o) { Obj3* old = obj; if (o != old) { if (o) o->AddRef(); obj = o; if (old) old->Release(); } }
    __forceinline void Done() { if (obj) obj->Release(); if (tex) tex->Release(); }
};
struct OvVec { Overlay* b; int Add(Overlay*); };
struct HVec { uint Add(Decal*); };
struct cSTEOverlayManager {
  char p[0x15]; char m15; char p1[0x90-0x16]; TexMgr* mgr; int p2; OvVec overlays; char p3[0xac-0x9c]; HVec handles;
  void Place(Decal*, int);
  unsigned Upload(int, void*);
  void Refresh(int);
  uint AddDecal(Obj3*, TexBind*, Pos*, uint, uint);
};
#pragma code_seg(".text$0073AF80")
uint cSTEOverlayManager::AddDecal(Obj3* obj, TexBind* tex, Pos* pos, uint c, uint d)
{
    if (tex == 0 && obj == 0)
        return 0xffffffff;
    Decal dc;
    dc.a = pos->a;
    dc.b = pos->b;
    dc.c = c;
    dc.d = d;
    dc.r = 1.0f;
    dc.g = 1.0f;
    dc.bl = 1.0f;
    dc.e = 0;
    dc.f = 0;
    if (tex)
    {
        Desc desc;
        mgr->GetDesc(tex, &desc);
        dc.ratio = (float)desc.h / (float)desc.w;
    }
    else
    {
        Dim dim;
        obj->GetDim(&dim);
        dc.ratio = (float)dim.h / (float)dim.w;
    }
    Overlay ov;
    ov.Init();
    ov.SetTex(tex);
    ov.SetObj(obj);
    ov.flags |= 0x90;
    OvVec* vec = &overlays;
    dc.index = vec->Add(&ov);
    Place(&dc, 0);
    if (dc.index != -1 && !m15)
    {
        Upload(dc.index, (char*)&vec->b[dc.index] + 0xc);
        Refresh(dc.index);
    }
    uint h = handles.Add(&dc) | 0x80000000;
    ov.Done();
    return h;
}
#pragma code_seg()
// submitted: wave10-d; model claude-opus-5-5
// fixes-bug: best draft uses volatile and reads dc.index before Place(); clean rewrite reads it after
// improves: 0073AF80
