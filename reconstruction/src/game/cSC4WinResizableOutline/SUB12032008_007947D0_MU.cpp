//@@block 007947D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define F(T,o) (*(T*)((char*)this+(o)))
typedef unsigned long uint;
struct RoRect_007947D0 { int l, t, r, b; };
char __cdecl Ro4461c0_007947D0(RoRect_007947D0*, RoRect_007947D0*);
struct RoCurMgr_007947D0 { V4 V4 V1 virtual int GetCursor(int); };
struct RoWin_007947D0 {
  V16 V16 V16 V4 V1 V1 virtual void SetArea(RoRect_007947D0*);
  V1 V1 virtual void Move_007947D0(int, int);
  V16 V4 V4 V1 V1 V1
  virtual void SetCursor(int, int);
  V4 V1 V1
  virtual void Invalidate();
  char pad4[0xa8 - 4];
  RoRect_007947D0 area;
  char padb8[0xda - 0xb8];
  bool dragging;
  char paddb;
  int resizeType;
  char pade0[0xec - 0xe0];
  int cursorId;
  int lastX, lastY;
  char GZAmCapturing_007947D0(); RoCurMgr_007947D0* GetCursorManager(); char GetResizeType_007947D0(int, int, int*, int*);
  char GZOnMouseMove(int x, int y, uint flags);
};
#pragma code_seg(".text$007947D0")
char RoWin_007947D0::GZOnMouseMove(int x, int y, uint)
{
    if (GZAmCapturing_007947D0())
    {
        RoRect_007947D0 nr = area;
        switch (resizeType)
        {
        case 1:
            nr.l = area.l + x;
            break;
        case 2:
            nr.r = area.l + x;
            break;
        case 3:
            nr.t = area.t + y;
            break;
        case 4:
            nr.b = area.t + y;
            break;
        case 5:
            nr.l = area.l + x;
            nr.t = area.t + y;
            break;
        case 6:
            nr.r = area.l + x;
            nr.t = area.t + y;
            break;
        case 7:
            nr.l = area.l + x;
            nr.b = area.t + y;
            break;
        case 8:
            nr.r = area.l + x;
            nr.b = area.t + y;
            break;
        default:
            if (dragging)
            {
                int dx = x - lastX;
                int dy = y - lastY;
                Move_007947D0(dx, dy);
                x -= dx;
                y -= dy;
            }
        }
        if (resizeType)
        {
            if (nr.l > nr.r - 8)
            {
                nr.l = nr.r - 8;
            }
            if (nr.t > nr.b - 8)
            {
                nr.t = nr.b - 8;
            }
            if (Ro4461c0_007947D0(&nr, &area))
            {
                SetArea(&nr);
                Invalidate();
            }
        }
    }
    else
    {
        int type = 0;
        int cursor = 0;
        GetResizeType_007947D0(x, y, &type, &cursor);
        if (cursorId != cursor)
        {
            cursorId = cursor;
            if (cursor)
            {
                SetCursor(GetCursorManager()->GetCursor(cursorId), 0);
            }
            else
            {
                SetCursor(0, 0);
            }
        }
        if (dragging)
        {
            dragging = 0;
            Invalidate();
        }
    }
    lastX = x;
    lastY = y;
    return 1;
}
#pragma code_seg()
// submitted: wave20-c; model claude-opus-5-5
