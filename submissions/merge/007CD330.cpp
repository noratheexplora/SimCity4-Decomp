#include <vector>
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma intrinsic(sin, cos, sqrt)
struct V2_7CD_007CBA90 {
    float x, y;
    V2_7CD_007CBA90() {}
    V2_7CD_007CBA90(float a, float b) : x(a), y(b) {}
    V2_7CD_007CBA90 operator*(float s) const { return V2_7CD_007CBA90(x * s, y * s); }
    V2_7CD_007CBA90 operator+(const V2_7CD_007CBA90& o) const { return V2_7CD_007CBA90(x + o.x, y + o.y); }
    V2_7CD_007CBA90 operator-(const V2_7CD_007CBA90& o) const { return V2_7CD_007CBA90(x - o.x, y - o.y); }
    float Dot(const V2_7CD_007CBA90& o) const { return x * o.x + y * o.y; }
    float Length() const { return (float)sqrt(x * x + y * y); }
    V2_7CD_007CBA90& operator*=(float s) { x *= s; y *= s; return *this; }
};
struct V3_7CD_007CBA90 {
    float x, y, z;
    V3_7CD_007CBA90() {}
    V3_7CD_007CBA90(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_7CD_007CBA90(const V3_7CD_007CBA90& o) : x(o.x), y(o.y), z(o.z) {}
    V3_7CD_007CBA90& operator=(const V3_7CD_007CBA90& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_7CD_007CBA90 operator*(float s) const { return V3_7CD_007CBA90(x * s, y * s, z * s); }
    V3_7CD_007CBA90 operator+(const V3_7CD_007CBA90& o) const { return V3_7CD_007CBA90(x + o.x, y + o.y, z + o.z); }
};
class cIGZMessage2_007CBA90 {
public:
    virtual bool QueryInterface(unsigned, void**);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void Slot3_007CBA90(); virtual void Slot4_007CBA90();
    virtual void SetType(unsigned type);
    virtual void Slot6_007CBA90(); virtual void Slot7_007CBA90(); virtual void Slot8_007CBA90(); virtual void Slot9_007CBA90();
    virtual void Slot10(); virtual void Slot11();
    virtual void SetVoid1(void* p);
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16();
    virtual void SetVoid2(void* p);
};
class cIGZMessageServer2_007CBA90 {
public:
    virtual bool QueryInterface(unsigned, void**);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void MessageSend(cIGZMessage2_007CBA90* m);
};
class cIGZFramework {
public:
    virtual bool QueryInterface(unsigned, void**);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void Slot3_007CBA90(); virtual void Slot4_007CBA90();
    virtual bool GetSystemService(unsigned clsid, unsigned iid, void** out);
};
cIGZFramework* RZGetFramework();
struct cRZMessage2Standard_007CBA90 {
    char data[0x2c];
    static void* operator new(unsigned size);
    cRZMessage2Standard_007CBA90* Construct();
};
struct MsgSvcRef_7CD_007CBA90 { cIGZMessageServer2_007CBA90* p; void Release(); };
struct ViewInput_7CD_007CBA90 { void Update(void* ctl); };
extern ViewInput_7CD_007CBA90* g_viewInput_7CD_007CBA90;
extern float g_noHit_7CD_007CBA90;
struct Terrain_7CD_007CBA90 {
    virtual void Slot0_007CBA90(); virtual void Slot1_007CBA90(); virtual void Slot2_007CBA90();
    virtual bool Intersect_007CBA90(const V3_7CD_007CBA90* from, const V3_7CD_007CBA90* dir, int flags, V3_7CD_007CBA90* out, bool b);
};
Terrain_7CD_007CBA90* GetTerrain_7CD_007CBA90();
struct ViewTransform_7CD_007CBA90 { void *vt; float r[3][3]; float t[3]; float scale; };
struct Camera_7CD_007CBA90 { ViewTransform_7CD_007CBA90 *GetViewTransform(); };   // 0x7FFED0
struct CamCtl_7CD_007CBA90 {
    char pad0[0xc]; Camera_7CD_007CBA90* cam; V3_7CD_007CBA90 origin;
    V3_7CD_007CBA90 target;          // 0x1c
    char pad28[0x1c];
    V3_7CD_007CBA90 pos;             // 0x44
    V3_7CD_007CBA90 vel;             // 0x50
    V3_7CD_007CBA90 dir;             // 0x5c
    char pad68[0x50];
    float speed[18];        // 0xb8
    char m100[8];           // 0x100
    int mode;               // 0x108
    char p10c[4];
    char m110[0x38];        // 0x110
    bool mbClampEnabled;    // 0x148
    std::vector<V2_7CD_007CBA90> mBounds; // 0x14c
    // The next three bodies were visible to the original compiler (in Move the zero stores to "from" stand before the sine is computed, although the calls take its address); written after the assembly of
    // 0x7CBCE0 and 0x7CBD70 (both integrated elsewhere) and the recorded draft of 0x7CC650, not byte-verified here.
    void WorldToPlane_007CBA90(const V3_7CD_007CBA90* in, V2_7CD_007CBA90* out)
    {
        V3_7CD_007CBA90 d(in->x - origin.x, in->y - origin.y, in->z - origin.z);
        ViewTransform_7CD_007CBA90 *view = cam->GetViewTransform();
        V2_7CD_007CBA90 r(d.z * view->r[0][2] + d.y * view->r[0][1] + d.x * view->r[0][0],
                          d.z * view->r[1][2] + d.y * view->r[1][1] + d.x * view->r[1][0]);
        r *= view->scale;
        out->x = r.x;
        out->y = r.y;
    }                              // 0x7CBCE0
    void ClampPlanePoint_007CBA90(const V2_7CD_007CBA90* from, const V2_7CD_007CBA90* to, V2_7CD_007CBA90* out)  // 0x7CC650
    {
        if (!mbClampEnabled || mBounds.empty()) {
            *out = *to;
            return;
        }
        V2_7CD_007CBA90 pa = *from;
        V2_7CD_007CBA90 pb = *to;
        bool hitA = false;
        bool hitB = false;
        unsigned iter = 0;
        if (mBounds.size() != 0) {
            const V2_7CD_007CBA90* last = mBounds.end() - 1;
            do {
                const V2_7CD_007CBA90* prev = last;
                const V2_7CD_007CBA90* e0 = 0;
                const V2_7CD_007CBA90* e1 = 0;
                float tmin = 1.0f;
                const V2_7CD_007CBA90* cur = mBounds.begin();
                for (unsigned j = 0; j < mBounds.size(); ++j, ++cur) {
                    V2_7CD_007CBA90 d = *prev - *cur;
                    float len = d.Length();
                    if (!(len < 1e-08)) {
                        V2_7CD_007CBA90 n(d.y / len, -d.x / len);
                        float c = n.Dot(*prev);
                        float db = n.Dot(pb) - c;
                        if (!(db > 0.0f)) {
                            float da = n.Dot(pa) - c;
                            if (db < da) {
                                float t = da / (da - db);
                                if (t < tmin) {
                                    tmin = t;
                                    e0 = prev;
                                    e1 = cur;
                                }
                            }
                        }
                    }
                    prev = cur;
                }
                if (!e0) {
                    *out = pb;
                    break;
                }
                float t;
                if (tmin < 0.001f) t = 0.0f;
                else t = tmin - 0.0001f;
                V2_7CD_007CBA90 d = pb - pa;
                V2_7CD_007CBA90 r = d * (float)(1.0 - t);
                V2_7CD_007CBA90 c = pb - r;
                pa = c;
                V2_7CD_007CBA90 ed = *e1 - *e0;
                bool other;
                if ((*to - *from).Dot(ed) < 0.0f) {
                    other = hitA;
                    hitB = true;
                } else {
                    other = hitB;
                    hitA = true;
                }
                if (other) {
                    *out = c;
                    break;
                }
                ++iter;
                V2_7CD_007CBA90 en = ed * (1.0f / ed.Length());
                pb = en * en.Dot(r) + c;
            } while (iter < mBounds.size());
        }
        if (iter == mBounds.size()) *out = *from;
    }
    void ConvertCameraPlanePointToWorldPoint_007CBA90(const V2_7CD_007CBA90& p, V3_7CD_007CBA90* out)
    {
        V2_7CD_007CBA90 q = p;
        ViewTransform_7CD_007CBA90 *view = cam->GetViewTransform();
        V3_7CD_007CBA90 v(q.y * view->r[1][0] + q.x * view->r[0][0] + view->r[2][0] * 0.0f,
                          q.y * view->r[1][1] + q.x * view->r[0][1] + view->r[2][1] * 0.0f,
                          q.y * view->r[1][2] + q.x * view->r[0][2] + view->r[2][2] * 0.0f);
        V3_7CD_007CBA90 w = v * (1.0f / view->scale);
        *out = w + origin;
    }            // 0x7CBD70
    void UpdateView_007CBA90();                                                                  // 0x7CC290
    void Recenter_007CBA90();                                                                    // 0x7CCC60
    void ClampTargetToScrollBounds();
    bool Move_007CBA90(float angle, float dist);
};
#pragma code_seg(".text$007CBA90")
static __declspec(noinline) bool IntersectGround_7CD_007CBA90(const V3_7CD_007CBA90& o, const V3_7CD_007CBA90& d, V3_7CD_007CBA90* out)
{
    if ((float)fabs(d.y) < 0.0001f)
        return false;
    float t = o.y * (-1.0f / d.y);
    if (t < 0.0f)
        return false;
    *out = d * t + o;
    return true;
}
#pragma code_seg()
#pragma code_seg(".text$007CD000")
void CamCtl_7CD_007CBA90::ClampTargetToScrollBounds()
{
    {
        V2_7CD_007CBA90 c;
        {
            V2_7CD_007CBA90 a;
            a.x = 0.0f; a.y = 0.0f;
            WorldToPlane_007CBA90(&target, &a);
            V2_7CD_007CBA90 b;
            b.x = 0.0f; b.y = 0.0f;
            WorldToPlane_007CBA90(&pos, &b);
            c.x = 0.0f; c.y = 0.0f;
            ClampPlanePoint_007CBA90(&a, &b, &c);
            if ((float)fabs(c.x - b.x) < 0.0001f && (float)fabs(c.y - b.y) < 0.0001f)
                return;
        }
        ConvertCameraPlanePointToWorldPoint_007CBA90(c, &pos);
    }
    {
        V3_7CD_007CBA90 hit_007CBA90(g_noHit_7CD_007CBA90, g_noHit_7CD_007CBA90, g_noHit_7CD_007CBA90);
        if (IntersectGround_7CD_007CBA90(pos, dir, &hit_007CBA90))
        {
            pos = hit_007CBA90;
            vel.x = 0.0f; vel.y = 0.0f; vel.z = 0.0f;
        }
    }
    if (cam)
    {
        UpdateView_007CBA90();
        if (g_viewInput_7CD_007CBA90)
        {
            g_viewInput_7CD_007CBA90->Update(this);
            if (mBounds.empty())
                Recenter_007CBA90();
        }
        MsgSvcRef_7CD_007CBA90 svc;
        svc.p = 0;
        cIGZFramework* fw = RZGetFramework();
        if (fw)
            fw->GetSystemService(0x4fa845b, 0x652294c7, (void**)&svc.p);
        cRZMessage2Standard_007CBA90* raw = new cRZMessage2Standard_007CBA90;
        cIGZMessage2_007CBA90* m = raw ? (cIGZMessage2_007CBA90*)raw->Construct() : 0;
        if (m)
            m->AddRef();
        m->SetType(0x4a9f2ffe);
        m->SetVoid1(this);
        svc.p->MessageSend(m);
        m->SetType(0xa6b79611);
        m->SetVoid1(m100);
        m->SetVoid2(m110);
        svc.p->MessageSend(m);
        m->SetType(0xa6b79612);
        svc.p->MessageSend(m);
        m->Release();
        svc.Release();
    }
}
#pragma code_seg()
#pragma code_seg(".text$007CD330")
bool CamCtl_7CD_007CBA90::Move_007CBA90(float angle, float dist)
{
	V2_7CD_007CBA90 from, to;
	{
		V2_7CD_007CBA90 offset((float)cos(angle), -(float)sin(angle));
		float step = dist * speed[mode];
		offset.x = step * offset.x;
		offset.y = step * offset.y;
		from.x = 0.0f;
		from.y = 0.0f;
		WorldToPlane_007CBA90(&pos, &from);
		to.x = from.x + offset.x;
		to.y = from.y + offset.y;
	}
	{
		V2_7CD_007CBA90 clamped(0.0f, 0.0f);
		ClampPlanePoint_007CBA90(&from, &to, &clamped);
		ConvertCameraPlanePointToWorldPoint_007CBA90(clamped, &pos);
	}
	V3_7CD_007CBA90 hit(g_noHit_7CD_007CBA90, g_noHit_7CD_007CBA90, g_noHit_7CD_007CBA90);
	if (GetTerrain_7CD_007CBA90()->Intersect_007CBA90(&pos, &dir, 0, &hit, true) || IntersectGround_7CD_007CBA90(pos, dir, &hit))
		pos = hit;
	if (cam)
	{
		UpdateView_007CBA90();
		if (g_viewInput_7CD_007CBA90)
		{
			g_viewInput_7CD_007CBA90->Update(this);
			if (mBounds.empty())
				Recenter_007CBA90();
		}
		MsgSvcRef_7CD_007CBA90 messageServer;
		messageServer.p = 0;
		cIGZFramework *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(0x4fa845b, 0x652294c7, (void **)&messageServer.p);
		cRZMessage2Standard_007CBA90 *raw = new cRZMessage2Standard_007CBA90;
		cIGZMessage2_007CBA90 *message = raw ? (cIGZMessage2_007CBA90 *)raw->Construct() : 0;
		if (message)
			message->AddRef();
		message->SetType(0x4a9f2ffe);
		message->SetVoid1(this);
		messageServer.p->MessageSend(message);
		message->SetType(0xa6b79611);
		message->SetVoid1(m100);
		message->SetVoid2(m110);
		messageServer.p->MessageSend(message);
		message->SetType(0xa6b79612);
		messageServer.p->MessageSend(message);
		message->Release();
		messageServer.Release();
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4CameraControl/SUB12161046_007CBA90_MU.cpp
// merge-vas: 007CD330
