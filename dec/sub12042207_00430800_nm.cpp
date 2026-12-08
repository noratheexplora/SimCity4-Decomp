typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rect { int x, y, x2, y2; };
struct Win {
  V4 V1 V1
  virtual void Lock(int);
  virtual void Unlock(int);
  V1
  virtual uint W();
  virtual uint H();
  V1
  virtual Rect* GetRect();
  V16
  virtual void Blit(Win*, Rect*, Rect*, int);
  V64 V4 V1 V1 V1
  virtual Win* GetDC();
};
struct Holder { V1 V1 V1 virtual Win* Get(); };
struct cSC4MySimBalloonWinProc {
  char p[0x1c]; Holder* holder; Win** b; Win** e; int p2; char flag;
  void FUN_00430800();
};
#pragma code_seg(".text$00430800")
void cSC4MySimBalloonWinProc::FUN_00430800()
{
    if (flag)
    {
        Win* dc = holder->Get()->GetDC();
        if (dc)
        {
            Win* base = *b;
            dc->Lock(0x8010);
            int oy = dc->H() - base->H();
            uint ox = (dc->W() - base->W()) >> 1;
            Rect s, d;
            Rect* r = base->GetRect();
            s.x = r->x; s.y = r->y; s.x2 = r->x2; s.y2 = r->y2;
            d = s;
            d.x += ox;
            d.y += oy;
            d.x2 += ox;
            d.y2 += oy;
            dc->Blit(base, &s, &d, 0);
            int n = e - b;
            for (int i = 1; i < n; i++)
            {
                Win* w = b[i];
                Rect* r2;
                int y = ((base->H() - w->H()) >> 1) + oy;
                int x = ((base->W() - w->W()) >> 1) + ox;
                r2 = w->GetRect();
                s.x = r2->x; s.y = r2->y; s.x2 = r2->x2; s.y2 = r2->y2;
                d = s;
                d.x += x;
                d.y += y;
                d.x2 += x;
                d.y2 += y;
                dc->Blit(w, &s, &d, 0);
            }
            dc->Unlock(0x8010);
            flag = 0;
        }
    }
}
#pragma code_seg()
// submitted: draft7-c; model claude-opus-5-5
// fixes-bug: best draft uses volatile, adds ox to d.x before d = s (lost), and sets s.y after copying s into d (d.y uses the stale s.y)
// improves: 00430800
