//@@block 004C5E20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned char u8;
extern "C" double pow(double, double);
#pragma intrinsic(pow)

struct Vec3 { float x, y, z; };
struct Rect4 { int a, b, c, d; };
struct Color { u8 b, g, r, a; };
struct Seg { Vec3* first; Vec3* last; };
struct Entry { int color; float f4; float h; int id; int kind; };
extern Entry DAT_00b09628[];

#pragma pack(push, 1)
struct Step { short x; short z; u8 type; u8 b5; u8 b6; u8 a; u8 b; u8 c; u8 d; u8 e; };
#pragma pack(pop)

struct Route { char pad0[0x5]; char alt[0xc]; int n; char pad1c[4]; u8 flags; char pad1f; unsigned short x; unsigned short z; };
struct Reader { int d[6]; void SetData(void* r); char GetNext(Step* s); char _dbs_prm[12]; };
struct Terrain { V16 V4 V4 V4 V1 virtual float Water(); float SafeGetAltitude(float x, float z); };
struct World {
    V64 V16 V4 virtual Terrain* GetTerrain();
    V4 V4 virtual int NumX(); virtual int NumZ();
    V1 V1 virtual void CellToWorld(int x, int z, float* ox, float* oz);
};
struct Net {
    V4 V1 virtual Seg* GetSeg(int kind, int p, int q, Vec3* v, int r, int t);
    V16 virtual void Mid(Seg* s, Vec3* out);
};
struct Occ { V4 V4 V1 virtual char Has(int id); V16 V16 V4 V1 V1 V1 virtual Net* GetNet(); };
struct Node { Occ* occ; char pad[0x50]; Node* next; };
struct Mgr { V4 V4 V4 V1 V1 virtual Node* Find(int x, int z); };
struct Traffic { V16 V4 V4 V4 V1 virtual Route* FindRoute(int a, int b, int c, int d); };
struct Src { V4 V1 virtual Rect4* Get(Rect4* out); };
struct PathView { void NewPath(int color, float w, unsigned char mode); void AddPathVertex(Vec3* v); };

extern World* DAT_00b43cec;
extern Mgr* DAT_00b43d54;
extern Traffic* DAT_00b43da8;
extern long DAT_00b21858;

#define NANV(v) { int k_ = DAT_00b21858; *(int*)&v.y = k_; *(int*)&v.x = k_; *(int*)&v.z = k_; }

struct cSC4ViewInputControlQuery {
    char pad[0x9c];
    PathView* path;
    void MakeRoutePath(Src* src, Vec3 pos, Route* route, char flag, int mask);
};

#pragma code_seg(".text$004C5E20")
void cSC4ViewInputControlQuery::MakeRoutePath(Src* src, Vec3 pos, Route* route, char flag, int mask)
{
    Rect4 buf;
    Step s, s2;
    Vec3 v48, v6c, v3c, v1c, v94, v58, v78, vdc;
    Color c54, c18;
    int v64, v68, v88, v8c;
    Mgr* mgr = DAT_00b43d54;
    World* world = DAT_00b43cec;
    Terrain* terrain = world->GetTerrain();
    NANV(v48) NANV(v6c) NANV(v3c) NANV(v1c)
    u8 prev = 9;
    char enabled = 1;
    int altStart = 0;
    int h = world->NumZ() - 1;
    int w = world->NumX() - 1;
    {
        Reader reader2;
        {
            unsigned cnt = 0;
            char rev = 0;
            Reader reader;
            {
                Rect4 r = *src->Get(&buf);
                int ra = r.a;
                if (route->flags & 1 || !flag)
                {
                    rev = flag;
                    reader.SetData(route);
                    Vec3 c_19 = pos;
                    v48 = c_19;
                    v8c = 0;
                    *(short*)&v8c = route->x;
                    v88 = 0;
                    *(short*)&v88 = route->z;
                    v68 = r.b;
                    v64 = ra;
                    Terrain* c_20 = *(Terrain* volatile*)&terrain;
                    Terrain* c_124 = *(Terrain* volatile*)&c_20;
                    v48.y = c_124->SafeGetAltitude(c_19.x, c_19.z);
                    world->CellToWorld(route->x, route->z, &v6c.x, &v6c.z);
                }
                else
                {
                    altStart = 1;
                    reader.SetData(route->alt);
                    v6c = pos;
                    *(short*)&v64 = route->x;
                    v68 = 0;
                    *(short*)&v68 = route->z;
                    v88 = r.b;
                    v64 = 0;
                    v8c = ra;
                    v6c.y = terrain->SafeGetAltitude(v1c.x, v1c.z);
                    world->CellToWorld(route->x, route->z, &v48.x, &v48.z);
                }
            }
            v1c = v48;
            if (reader.GetNext(&s))
            {
                do
                {
                    notPreview:
                    if (s.b6 == 0)
                    {
                        Route* rt = DAT_00b43da8->FindRoute(*(short*)&v64, *(short*)&v68, s.x, s.z);
                        if (rt)
                        {
                            NANV(v94)
                    prev = 10;
                            if (mask < 0)
                            {
                                char on = 1;
                                c54.g = 0;
                                c54.r = 0xa8;
                                v94.y = (float)(terrain->Water() + 0.2);
                                c54.b = 0xff;
                                c54.a = (u8)((1.0 - pow(0.75, (double)route->n + 1.0)) * 255.0);
                                Color c_97 = c54;
                                path->NewPath(*(int*)&c54, 0.2f, 0);
                                reader2.SetData(rt);
                                Step* a_66 = &s2;
                                if (reader2.GetNext(a_66))
                                {
                                    do
                                    {
                                        on = (on == 0);
                                        if (on)
                                        {
                                            world->CellToWorld(s2.x, s2.z, &v94.x, &v94.z);
                                            path->AddPathVertex(&v94);
                                        }
                                    }
                                    while (reader2.GetNext(&s2));
                                    if (!on)
                                    {
                                        goto notPreview;
                                    }
                                }
                                PathView* c_123 = *(PathView* volatile*)&path;
                                c_123->AddPathVertex(&v94);
                            }
                        }
                    }
                    {
                        int xi = *(int*)&s.x;
                        int zi = *(int*)&s.z;
                        Entry* e = &DAT_00b09628[s.type];
                        v68 = zi;
                        v64 = xi;
                        Node* n = mgr->Find((short)xi, (short)zi);
                        {
                            Net* net;
                            Seg* seg;
                            if (n)
                            {
                                do
                                {
                                    Occ* o = n->occ;
                                    if (o)
                                    {
                                        if (o->Has(e->id))
                                        {
                                            goto found;
                                        }
                                    }
                                    n = n->next;
                                }
                                while (n);
                            }
                            normal:
                            {
                                int cx = s.x;
                                int cz = s.z;
                                if (cx < 0 || cz < 0)
                                {
                                    goto next;
                                }
                                if (cx > h || cz > w)
                                {
                                    goto next;
                                }
                                NANV(v58)
                    world->CellToWorld(cx, cz, &v58.x, &v58.z);
                                v58.y = terrain->SafeGetAltitude(v58.x, v58.z) + e->h;
                                if (prev == s.type)
                                {
                                    goto copy58;
                                }
                                if (enabled && prev < 9)
                                {
                                    (*(PathView* volatile*)&path)->AddPathVertex(&v58);
                                    goto after;
                                }
                                goto after;
                            }
                            found:
                            net = n->occ ? n->occ->GetNet() : 0;
                            if (!net)
                            {
                                goto normal;
                            }
                            Seg* volatile c_85 = *(Seg* volatile*)&seg;
                            seg = rev ? net->GetSeg(e->kind, *(int*)&s.b, *(int*)&s.a, &v1c, 0, 0) : net->GetSeg(e->kind, *(int*)&s.a, *(int*)&s.b, &v1c, 0, 0);
                            Seg* c_299 = *(Seg* volatile*)&seg;
                            if (!c_299)
                            {
                                goto normal;
                            }
                            if (0xff == s.a)
                            {
                                net->Mid(seg, &v3c);
                            }
                            else
                            {
                                Vec3* p = rev ? seg->last - 1 : seg->first;
                                v3c = *p;
                            }
                            if (s.b == 0xff)
                            {
                                net->Mid(seg, &v1c);
                                v3c.y += e->h;
                                v1c.y += e->h;
                                enabled = (mask & (1 << s.type)) != 0;
                            }
                            else
                            {
                                enabled = (mask & (1 << s.type)) != 0;
                                if (rev)
                                {
                                    v1c = *seg->first;
                                    v3c.y += e->h;
                                    v1c.y += e->h;
                                }
                                else
                                {
                                    Vec3* c_228 = seg->last;
                                    v1c = c_228[-1];
                                    v3c.y += e->h;
                                    v1c.y += e->h;
                                }
                            }
                            if (!enabled)
                            {
                                goto next;
                            }
                            {
                                char tick = 0;
                                if (cnt > 1)
                                {
                                    tick = !((((s.a & 1) ? (u8)s.z : (u8)s.x)) & 7);
                                }
                                if (s.type != prev || tick)
                                {
                                    *(int*)&c18 = e->color;
                                    c18.a = (u8)((1.0 - pow(1.0f - e->f4, (float)route->n + 1.0f)) * 255.0);
                                    path->NewPath(*(int*)&c18, e->h, (rev == 0 ? 2 : 1));
                                    if (prev == 9)
                                    {
                                        if (altStart)
                                        {
                                            v48.y = v3c.y - e->h;
                                        }
                                        vdc.y = v48.y + e->h;
                                        path->AddPathVertex(&vdc);
                                        vdc.x = v48.x;
                                        vdc.z = v48.z;
                                    }
                                    cnt = 0;
                                    path->AddPathVertex(&v3c);
                                }
                            }
                            {
                                int ab = *(int*)&s.a;
                                u8 a0 = (u8)ab;
                                u8 a1 = (u8)(ab >> 8);
                                if (a0 != 0xff && a1 != 0xff)
                                {
                                    if (a1 != ((int)a0 + 2) % 4)
                                    {
                                        float mx = v78.x * 0.5;
                                        NANV(v78)
                        net->Mid(seg, &v78);
                                        float my = (v78.y + e->h) * 0.5f;
                                        float mz = v78.z * 0.5f;
                                        float sy = v1c.y + v3c.y;
                                        float qx = (v1c.x + v3c.x) * 0.25f;
                                        float qy = sy * 0.25;
                                        v78.x = qx + mx;
                                        path->AddPathVertex(&v78);
                                        v78.z = ((v1c.z + v3c.z) * 0.25f) + mz;
                                        v78.y = qy + my;
                                    }
                                }
                            }
                        }
                        path->AddPathVertex(&v1c);
                        goto next;
                        after:
                        enabled = (mask & (1 << s.type)) != 0;
                        if (enabled)
                        {
                            *(int*)&c18 = e->color;
                            c18.a = (u8)((1.0 - (float)pow(1.0f - e->f4, (float)route->n + 1.0f)) * 255.0);
                            path->NewPath(*(int*)&c18, e->h, (rev == 0 ? 2 : 1));
                            PathView* c_175 = path;
                            c_175->AddPathVertex(&v58);
                            cnt = 0;
                        }
                        copy58:
                        v1c = v58;
                    }
                    next:
                    cnt++;
                    prev = s.type;
                }
                while (reader.GetNext(&s));
                if (!enabled)
                {
                    return;
                }
            }
        }
    }
    {
        int ez = *(short*)&v88;
        long ex = *(short*)&v8c;
        if (ex >= 0 && ez >= 0 && ex <= h)
        {
            if (!(ez > w) && prev < 9)
            {
                v6c.y = v1c.y;
                path->AddPathVertex((&v6c));
            }
        }
    }
}
#pragma code_seg()
