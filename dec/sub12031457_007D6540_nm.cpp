#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G1Rect { int x0, y0, x1, y1; void Set(int a, int b, int c, int d) { x0 = a; y0 = b; x1 = c; y1 = d; } void Union(G1Rect* a, G1Rect* b); };
struct G1Buf { V4 V1 V1 virtual float Scale(); virtual int W(); virtual int H(); };
struct G1Ter { V4 V1 virtual char Ready(); V4 V4 V1 virtual void Get(G1Rect* r, float* p, int a, int b);
  V16 V16 V16 V1 V1 V1 virtual void A(G1Rect* r); virtual void B(int a, int b, G1Rect* r, int c); };
struct G1Ar10 { G1Buf* p; G1Ar10& operator=(G1Buf* o); G1Buf* operator->() const { return p; } };
struct G1Ar14 { G1Ter* p; G1Ar14& operator=(G1Ter* o); G1Ter* operator->() const { return p; } operator G1Ter*() const { return p; } };
struct G1VecF : std::vector<float> { void Resize_00464130(unsigned n, const float& x); void Resize(unsigned n) { Resize_00464130(n, float()); } };
struct G1Zoom { int a, b; };
struct G1Msg { V4 virtual unsigned GetType(); V4 V4 V1 V1 virtual G1Zoom* Zoom(); };
struct G1Outer { void FindHillShadows(); int DoZoom(int a, int b); void ReadProps(); };
struct G1GV { char p[0xc]; int c; int m10; };
struct G1Note { static void* operator new(unsigned n); G1Note();
  V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void SetType(unsigned t);
  V4 V1 virtual void A(int v); V4 virtual void B(int v); char p[0x28]; };
struct G1Q { V1 V1 V1 virtual void Post(G1Note* m); };
struct G1D0 { V16 V4 virtual void Go(); };
struct G1Opt10c { char p[0x10c]; int v; };
struct G1Opt { V4 V1 V1 V1 virtual int Get(int k); char p[0x20]; G1Opt10c* m24; };
extern G1GV* g1_b43dd8; extern G1Ter* g1_b43cf4; extern G1Buf* g1_b43cf8; extern G1Opt* g1_b43cc4;
extern int g1_b0dc6c; extern G1Q* g1_b43ccc; extern G1D0* g1_b43dd0;
void FindTerrainRect663(G1Msg* m, G1Rect* r);
struct G1LM {
  char p0[0x10]; G1Ar10 m10; G1Ar14 m14; char p18[0xb8 - 0x18]; int mb8; int mbc; char pc0[0x128 - 0xc0];
  float m128, m12c, m130, m134, m138, m13c, m140, m144; char p148[0x188 - 0x148];
  G1VecF v188; G1VecF v194; bool m1a0; G1Rect r1a4; G1Rect r1b4; int c4, c8, cc; bool m1d0;
  bool DoMessage(G1Msg* msg);
  G1Outer* O() { return (G1Outer*)((char*)this - 4); }
};
#pragma code_seg(".text$007D6540")
static void RotRect_007D6540(int orient, int w, int h, const G1Rect* in, G1Rect* out)
{
    switch (orient) {
    case 0:
        out->x0 = in->y0; out->x1 = in->y1; out->y0 = in->x0; out->y1 = in->x1;
        break;
    case 3:
        out->x0 = in->x0; out->x1 = in->x1; out->y0 = h - in->y1 - 1; out->y1 = h - in->y0 - 1;
        break;
    case 2:
        out->x0 = w - in->y1 - 1; out->x1 = w - in->y0 - 1; out->y0 = h - in->x1 - 1; out->y1 = h - in->x0 - 1;
        break;
    case 1:
        out->x0 = w - in->x1 - 1; out->x1 = w - in->x0 - 1; out->y0 = in->y0; out->y1 = in->y1;
        break;
    }
}
#pragma code_seg(".text$007DBCF0")
bool G1LM::DoMessage(G1Msg* msg)
{
    switch (msg->GetType())
    {
    case 0x6a3b0afd:
        m1a0 = false;
        if (m1d0 && r1a4.x0 <= r1a4.x1 && m14->Ready())
        {
            m14->Get(&r1a4, &v188[r1a4.y0 * c8 + r1a4.x0 * c4 + cc], c8, c4);
            O()->FindHillShadows();
            if (r1b4.y0 >= 0)
            {
                RotRect_007D6540(g1_b43dd8->m10, (int)m130, (int)m134, &r1b4, &r1a4);
                m14->A(&r1a4);
                m14->B(0, 0, &r1a4, 0);
                return true;
            }
        }
        break;
    case 0x2b96b3ea:
    {
        m14 = g1_b43cf4;
        if (m14)
            m1a0 = false;
        m10 = g1_b43cf8;
        m140 = m10->Scale();
        m144 = 1.0 / m140;
        m128 = (float)m10->W();
        m12c = (float)m10->H();
        m130 = m128 + 1.0f;
        m134 = m12c + 1.0f;
        m138 = m140 * m128;
        m13c = m12c * m140;
        v188.Resize((int)(m130 * m134));
        v194.Resize(v188.size());
        O()->DoZoom(g1_b43dd8->c, g1_b43dd8->m10);
        return true;
    }
    case 0x278e6003:
        if (m14 && m1d0)
        {
            G1Rect r;
            FindTerrainRect663(msg, &r);
            if (m1a0)
            {
                r1a4.Union(&r1a4, &r);
                return true;
            }
            if (m14->Ready())
            {
                m14->Get(&r, &v188[r.y0 * c8 + r.x0 * c4 + cc], c8, c4);
                O()->FindHillShadows();
                if (r1b4.y0 >= 0)
                {
                    RotRect_007D6540(g1_b43dd8->m10, (int)m130, (int)m134, &r1b4, &r1a4);
                    m14->A(&r1a4);
                    return true;
                }
            }
        }
        break;
    case 0xa6b79601:
    {
        G1Zoom* q = msg->Zoom();
        O()->DoZoom(q->a, q->b);
        return true;
    }
    case 0xea3b0af1:
        m1a0 = true;
        r1a4.Set((int)m130, (int)m134, 0, 0);
        return true;
    case 0xc9f775bb:
    {
        g1_b0dc6c = g1_b43cc4->m24->v;
        bool old = m1d0;
        m1d0 = g1_b43cc4->Get(0xc) >= 2;
        if (old != m1d0)
        {
            O()->DoZoom(g1_b43dd8->c, g1_b43dd8->m10);
            G1Note* n = new G1Note;
            if (n)
                n->AddRef();
            n->SetType(0xc9da96ea);
            n->A(mb8);
            n->B(mbc);
            g1_b43ccc->Post(n);
            g1_b43dd0->Go();
            n->Release();
            return true;
        }
        break;
    }
    case 0xc53d10aa:
        O()->ReadProps();
        break;
    }
    return true;
}
#pragma code_seg()
// submitted: wave18-d; model claude-opus-5-5
// improves: 007D6540 007DBCF0
