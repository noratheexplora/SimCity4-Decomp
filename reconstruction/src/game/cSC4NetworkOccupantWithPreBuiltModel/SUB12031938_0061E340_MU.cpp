//@@block 0061E340
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct KeyT_0061E340 { unsigned type, group, inst; };
struct SubOcc_0061E340 { V16 V16 virtual char Flag(int); };
struct App61_0061E340 { char p[0x18]; struct Opt_0061E340 { char p[0x1fc]; int detail; }* opt; };
struct Vec2_0061E340 { float x, z; };
struct IShadow_0061E340 {
    V4 V4 V1
    virtual int Add(const KeyT_0061E340&, const Vec2_0061E340&, float, float, bool);
    V4 V1
    virtual void Remove(int);
};
struct ILayers_0061E340 { V16 V1 V1 virtual IShadow_0061E340* Layer(int); };
struct IScene_0061E340 { V64 V1 V1 virtual ILayers_0061E340* Layers(); };
struct IRenderer_0061E340 { V64 V16 V4 virtual IScene_0061E340* Scene(); };
struct IView_0061E340 { V4 V4 V1 virtual char Paused(); V1 V1 V1 virtual void GetSun(float*); };
struct ViewUtil_0061E340 { void GetZoomRot(int*, int*); };
struct ITerrain_0061E340 { V4 V4 V4 V1 V1 virtual float Height(int, int); V16 V1 V1 V1 virtual char IsWater(int, int); };
struct EdgeStore_0061E340 { long Cfg(); };
struct INetMgr_0061E340 { V4 V4 V4 V1 V1 virtual int GetModel(unsigned, char*, int, int); };
INetMgr_0061E340* NM0061E340_0061E340();
extern App61_0061E340* g_app0061E340_0061E340;
extern IRenderer_0061E340* g_rend0061E340_0061E340;
extern IView_0061E340* g_view0061E340_0061E340;
extern ViewUtil_0061E340* g_vu0061E340_0061E340;
extern ITerrain_0061E340* g_terr0061E340_0061E340;
extern int g_tblA0061E340_0061E340[4];
extern int g_tblB0061E340_0061E340[4];
template <class T> __forceinline const T& Min61_0061E340(const T& a, const T& b) { return (b < a) ? b : a; }
template <class T> __forceinline const T& Max61_0061E340(const T& a, const T& b) { return (a < b) ? b : a; }
struct Corner_0061E340 { float x, y, z, u, v, w; };
struct NetOcc_0061E340 {
    V4 V4 V4
    virtual int Vid_0061E340();
    V4 V4 V1 V1
    virtual int ModelId_0061E340();
    V1 V1
    virtual char Rot_0061E340();
    V16 V1 V1
    virtual EdgeStore_0061E340* Edges_0061E340();
    V4 V4 V4
    V1 virtual void GetTile_0061E340(int*, int*);
    SubOcc_0061E340 sub; char p8[0x98];
    Corner_0061E340 corners[4]; char p100[0x3c];
    unsigned flags; char p140[0x70];
    int ovModel; char ovRot; char p1b5[3];
    int h0, h1;
    void UpdateShadow(bool force);
};
#pragma code_seg(".text$0061E340")
void NetOcc_0061E340::UpdateShadow(bool force)
{
    int detail = g_app0061E340_0061E340->opt->detail;
    bool ok = sub.Flag(1) && sub.Flag(4) && detail > 2;
    bool create = ((h0 == -1 && h1 == -1) || force) && ok;
    bool destroy = (h0 != -1 || h1 != -1) && (create || force || !ok);
    if (!create && !destroy)
    {
        return;
    }
    if (!g_rend0061E340_0061E340)
    {
        return;
    }
    IScene_0061E340* sc = g_rend0061E340_0061E340->Scene();
    if (!sc)
    {
        return;
    }
    ILayers_0061E340* ly = sc->Layers();
    if (!ly)
    {
        return;
    }
    IShadow_0061E340* s0 = ly->Layer(0);
    IShadow_0061E340* s1 = ly->Layer(1);
    if (!s0 || !s1)
    {
        return;
    }
    if (destroy)
    {
        if (h0 != -1)
        {
            if (h0 != -2)
            {
                s0->Remove(h0);
            }
            h0 = -1;
        }
        if (h1 != -1)
        {
            if (h1 != -2)
            {
                s1->Remove(h1);
            }
            h1 = -1;
        }
    }
    if (!create)
    {
        return;
    }
    IView_0061E340* view = g_view0061E340_0061E340;
    if (!view)
    {
        return;
    }
    if (view->Paused())
    {
        return;
    }
    int zoom, rt;
    g_vu0061E340_0061E340->GetZoomRot(&zoom, &rt);
    int tx, tz;
    GetTile_0061E340(&tx, &tz);
    float sun[3];
    view->GetSun(sun);
    float dx = sun[0] * (1.0f / sun[1]) * 0.0f;
    {
        float dz = (1.0f / sun[1]) * sun[2] * 0.0f;
        int model = ModelId_0061E340();
        {
            char rot = Rot_0061E340();
            if (ovModel)
            {
                model = ovModel;
                rot = ovRot;
            }
            model += zoom;
            {
                KeyT_0061E340 key;
                key.type = 0x7ab50e44;
                key.group = 0x2bc2759a;
                key.inst = model;
                key.inst = NM0061E340_0061E340()->GetModel(key.inst, &rot, Vid_0061E340() & 0x1fff, Edges_0061E340()->Cfg());
                h0 = -2;
                h1 = -2;
                if (!key.inst)
                {
                    return;
                }
                unsigned fl = flags;
                ITerrain_0061E340* terr = g_terr0061E340_0061E340;
                {
                    float maxv, minv;
                    maxv = 0.0f;
                    minv = 100000.0f;
                    if ((fl & 0x40000) && !(fl & 0x304))
                    {
                        Corner_0061E340* c = corners;
                        int i;
                        i = 0;
                        while (i < 4)
                        {
                            float d = c->x - terr->Height(g_tblA0061E340_0061E340[i] + tx, g_tblB0061E340_0061E340[i] + tz);
                            minv = Min61_0061E340(minv, d);
                            maxv = Max61_0061E340(maxv, d);
                            i++, c++;
                        }
                        if (!(minv > 8.0f) && !(maxv - minv > 5.8f))
                        {
                            return;
                        }
                    }
                }
                {
                    unsigned char rb = rot;
                    unsigned r2 = rb & 3;
                    {
                        unsigned n;
                        {
                            bool flip = (rb >> 7) != 0;
                            if (flip)
                            {
                                n = (r2 - 2) & 3;
                            }
                            else
                            {
                                n = (-(int)r2) & 3;
                            }
                            float px = (float)(unsigned)(tx << 4) + dx + 8.0f;
                            float pz = (float)(unsigned)(tz << 4) + dz + 8.0f;
                            {
                                Vec2_0061E340 pos;
                                pos.x = px;
                                pos.z = pz;
                                if (!terr->IsWater(tx, tz))
                                {
                                    h0 = s0->Add(key, pos, 16.0f, n * 0.25, flip);
                                    return;
                                }
                            }
                            float qx = (float)(unsigned)(tx << 4) + dx + 8.0f;
                            float qz = (float)(unsigned)(tz << 4) + dz + 8.0f;
                            {
                                Vec2_0061E340 q;
                                q.x = qx;
                                q.z = qz;
                                h1 = s1->Add(key, q, 16.0f, n * 0.25, flip);
                            }
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: wave20-b; model claude-opus-5-5
