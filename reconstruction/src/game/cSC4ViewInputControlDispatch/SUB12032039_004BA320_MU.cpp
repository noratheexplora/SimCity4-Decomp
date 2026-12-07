//@@block 004BA320
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct cRZTimer_004BA320 { bool IsTimerRunning(); unsigned GetElapsedTime(); void Reset(); char d[0x18]; };
struct Pylon_004BA320 { V1 V1 virtual void Release(); V4 virtual int IsValid(); };
struct Hl_004BA320 { V1 V1 virtual void Release(); V1 V1 V1 virtual void Show(bool); };
struct Xf_004BA320 { V4 V4 V1 virtual void SetPos(float *); };
struct Tool4b_004BA320 { V1 V1 V1 virtual Xf_004BA320 *GetXf(); V1 V1 V1 V4 virtual void SetState(int); };
struct Ctl4b_004BA320 { V16 V1 V1 virtual Tool4b_004BA320 *GetTool(); };
struct Terr4b_004BA320 { V4 V4 V4 V1 virtual float GetAltitude(float, float); };
struct City4b_004BA320 { V16 V16 V4 V1 V1 V1 virtual Ctl4b_004BA320 *GetCtl(); V16 V16 V4 V4 V1 V1 V1 V1 virtual Terr4b_004BA320 *GetTerrain(); };
struct View4b_004BA320 { V16 V16 V4 virtual bool Pick(int, int, float *, int); };
struct Hov4b_004BA320 { V4 V1 virtual bool Check(int, float, float); };
extern City4b_004BA320 *g4b_city_004BA320;
extern Hov4b_004BA320 *g4b_hov_004BA320;
struct cSC4ViewInputControlDispatch_004BA320 {
  V4 V4 virtual void SetCursor(unsigned);
  char p4[0x18]; View4b_004BA320 *view; int p20[3]; int m2c; bool hover; char p31[3]; int dx, dz; char p3c[4];
  cRZTimer_004BA320 timer; unsigned cursor; Hl_004BA320 *hl;
  bool PickPylonOccupant_004BA320(int, int, Pylon_004BA320 **);
  void SetHoverPylon_004BA320(Pylon_004BA320 *);
  bool OnMouseMove(int x, int z, unsigned flags);
};
#pragma code_seg(".text$004BA320")
bool cSC4ViewInputControlDispatch_004BA320::OnMouseMove(int x, int z, unsigned flags)
{
    bool h = false;
    if (view)
    {
        {
            Tool4b_004BA320 *tool = g4b_city_004BA320->GetCtl()->GetTool();
            Pylon_004BA320 *py = 0;
            if (tool)
            {
                SetCursor(0x13b138d0);
                if (timer.IsTimerRunning())
                {
                    if (timer.GetElapsedTime() < 500)
                    {
                        return true;
                    }
                    timer.Reset();
                }
                x += dx;
                z += dz;
            }
            else
            {
                if (PickPylonOccupant_004BA320(x, z, &py))
                {
                    if (py->IsValid())
                    {
                        SetHoverPylon_004BA320(py);
                        SetCursor(0x13b138d0);
                    }
                    else
                    {
                        if (hl)
                        {
                            hl->Show(true);
                            hl->Release();
                            hl = 0;
                        }
                        SetCursor(cursor);
                    }
                    py->Release();
                }
                else
                {
                    SetCursor(cursor);
                    if (hl)
                    {
                        hl->Show(true);
                        hl->Release();
                        hl = 0;
                    }
                }
            }
            float pt[3];
            if (view->Pick(x, z, pt, 0))
            {
                pt[1] = g4b_city_004BA320->GetTerrain()->GetAltitude(pt[0], pt[2]);
                
                if (g4b_hov_004BA320)
                {
                    int id = m2c;
                    if (((unsigned char)~(flags >> 1) & 1) && g4b_hov_004BA320->Check(id, pt[0], pt[2]))
                        h = true;
                    else
                        h = false;
                }
                else
                    h = false;
                if (h)
                {
                    if (tool != 0)
                    {
                        tool->GetXf()->SetPos(pt);
                        tool->SetState(3);
                    }
                }
                else if (tool)
                {
                    tool->SetState(1);
                }
            }
        }
    }
    if (h != hover)
    {
        hover = h;
    }
    return true;
}

// submitted: wave21-b; model claude-opus-5-5
