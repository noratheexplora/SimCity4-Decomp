//@@block 004C3120
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct IView { V16 V16 V4 virtual bool Pick(int, int, float*, int); V4 V1 V1 V1 virtual void SetMode(int); };
struct IScale { V4 V1 V1 virtual float Scale(); };
struct IMsgSvc { V4 V4 V1 V1 V1 virtual void Post(unsigned, unsigned, int, int, int); };
struct IDlg { V1 V1 virtual void Release(); V1 virtual void Close(int); virtual bool IsOpen(); };
extern float g_b2183c;
extern IScale* g_b43cf4;
extern IMsgSvc* g_b43cb8;
struct PlaceLotCtl {
  V16 V4 V4 V1 V1 V1 virtual void Refresh();
  char _p4[0x18];
  IView* m1c;
  char _p20[0x1c];
  int m3c;
  char _p40[0x38];
  int m78, m7c, m80, m84;
  char _p88[0xc];
  bool m94; char _p95[0x47];
  IDlg* mdc; IDlg* me0;
  char _pe4[0x70];
  int m154;
  bool IsActive() const { return m94; }
  bool PlaceLot(float* pos, int a, int b, int* rect);
  void SetVisualUserFeedback(int a, int b, float* pos);
  bool OnMouseDownL(int x, int z, unsigned flags);
};
__forceinline void CloseDlg(IDlg*& d)
{
    if (d) {
        if (d->IsOpen())
            d->Close(0);
        if (d) {
            IDlg* t = d;
            d = 0;
            t->Release();
        }
    }
}
#pragma code_seg(".text$004C3120")
bool PlaceLotCtl::OnMouseDownL(int x, int z, unsigned flags)
{
    bool r = false;
    if (m1c) {
        float pos[3];
        pos[0] = g_b2183c;
        pos[1] = g_b2183c;
        pos[2] = g_b2183c;
        int rect[4];
        if (m1c->Pick(x, z, pos, 0) && m94) {
            r = PlaceLot(pos, m3c, 1, rect);
            if (r) {
                float s = g_b43cf4->Scale();
                m78 = (int)(rect[0] * s - 4294967296.0f);
                m7c = (int)(rect[1] * s - 4294967296.0f);
                m80 = (int)((rect[2] + 1) * s + 4294967296.0f);
                m84 = (int)((rect[3] + 1) * s + 4294967296.0f);
                SetVisualUserFeedback(1, 0, pos);
                CloseDlg(mdc);
                CloseDlg(me0);
                m1c->SetMode(1);
                m94 = false;
            }
        }
    }
    if (!r) {
        IMsgSvc* g = g_b43cb8;
        if (g)
            g->Post(0xea451903, 0xaa62c9d5, 0, 0, 0);
    } else {
        m154--;
        if (m154 < 1)
            Refresh();
    }
    return r;
}
// submitted: wave18-a; model claude-opus-5-5
// fixes-bug: best draft (lf_) returns short and falls off the end without a return on the success path; it also reuses the flags parameter as the result; original returns a bool local
// improves: 004C3120
