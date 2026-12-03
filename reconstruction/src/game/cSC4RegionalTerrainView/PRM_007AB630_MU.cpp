//@@block 007AB630
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vtx_007AB630 { float x, y, z; unsigned char b, g, r, a; };
struct DrawCtx_007AB630 { void SetRenderState(void* st); void SetVertexBuffer(int fmt, int n, Vtx_007AB630* v); void DrawPrims(int type, int start, int n); };
struct Terr_007AB630 { V4 V1 V1 virtual float cell(); virtual int w(); virtual int d(); V4 V4 V4 virtual float h(); };
extern Terr_007AB630* DAT_00b43cf8_007AB630;
struct RTV_007AB630 { char p[0xc]; char st[4]; char Update(DrawCtx_007AB630* c); };
#pragma code_seg(".text$007AB630")
char RTV_007AB630::Update(DrawCtx_007AB630* c)
{
    Terr_007AB630* t = DAT_00b43cf8_007AB630;
    c->SetRenderState(st);
    float h = t->h();
    float fw = (float)t->w();
    float fw_ip267 = t->cell() * fw;
    float fd = (float)t->d();
    fd = t->cell() * fd;
    Vtx_007AB630 v[4];
    v[0].x = 0;
    v[0].y = h;
    v[0].z = 0;
    v[0].b = 0;
    v[0].g = 0;
    v[0].r = 0x40;
    v[0].a = 0xff;
    v[1].x = 0;
    v[1].y = h;
    v[1].z = fd;
    v[1].b = 0;
    v[1].g = 0;
    v[1].r = 0x40;
    v[1].a = 0xff;
    v[2].x = fw_ip267;
    v[2].y = h;
    v[2].z = fd;
    v[2].b = 0;
    v[2].g = 0;
    v[3].x = fw_ip267;
    v[2].r = 0x40;
    v[3].y = h;
    v[2].a = 0xff;
    v[3].z = 0;
    v[3].b = 0;
    v[3].g = 0;
    v[3].r = 0x40;
    v[3].a = 0xff;
    c->SetVertexBuffer(1, 4, v);
    c->DrawPrims(6, 0, 4);
    return 1;
}
#pragma code_seg()
