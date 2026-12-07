//@@block 00620BC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1

struct cS3DTextureBinding_00620BC0 { void Release(); void AddRef(); };
struct Verts_00620BC0 { int d[26]; };
struct Sel_00620BC0 { Verts_00620BC0 v; cS3DTextureBinding_00620BC0* tex; };
struct SelEntry_00620BC0 { int key; Verts_00620BC0 v; cS3DTextureBinding_00620BC0* tex; };
struct ITexMgr_00620BC0 { V4 V1 V1 virtual bool GetTexture(unsigned long, cS3DTextureBinding_00620BC0**); };
extern ITexMgr_00620BC0* g_b43cd4_00620BC0;
struct InsRes_00620BC0 { void* it; InsRes_00620BC0() {} };
struct SelMap_00620BC0 { InsRes_00620BC0 insert(const SelEntry_00620BC0&); };
struct cSC4NetworkPreview_00620BC0 {
    char p0[0x1c];
    SelMap_00620BC0 m1c;
    void SetVertexPositions_00620BC0(Sel_00620BC0*, int*, int, int, int, int, int, int);
    void AddUntexturedSelection_00620BC0(int*, int, int, int, int);
    void AddTexturedSelection(int* pos, int a2, int a3, unsigned long texId, int a5, int a6, int a7, int a8);
};

#pragma code_seg(".text$00620BC0")
void cSC4NetworkPreview_00620BC0::AddTexturedSelection(int* pos, int a2, int a3, unsigned long texId, int a5, int a6, int a7, int a8)
{
    Sel_00620BC0 s;
    s.tex = 0;
    SetVertexPositions_00620BC0(&s, pos, a2, a3, a5, a6, a7, a8);
    ITexMgr_00620BC0* tm = g_b43cd4_00620BC0;
    if (s.tex)
    {
        cS3DTextureBinding_00620BC0* t = s.tex;
        s.tex = 0;
        t->Release();
    }
    if (tm->GetTexture(texId, &s.tex))
    {
        SelEntry_00620BC0 e;
        e.key = (pos[1] << 16) + pos[0];
        e.v = s.v;
        e.tex = s.tex;
        if (e.tex)
        {
            e.tex->AddRef();
        }
        m1c.insert(e);
        if (e.tex)
        {
            e.tex->Release();
        }
    }
    else
    {
        AddUntexturedSelection_00620BC0(pos, a2, a3, a7, a8);
    }
    if (s.tex)
    {
        s.tex->Release();
    }
}
#pragma code_seg()

// submitted: pilot1-c; model claude-opus-5-5
