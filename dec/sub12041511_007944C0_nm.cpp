#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct RO854 {
  V16 V16 V4 V4 V1
  virtual int Width();
  virtual int Height();
  char pad[0xd4];
  char m_d8;
  char m_d9;
  bool GetResizeTypeAndCursorForPosition(int x, int y, int* type, unsigned* cursor);
};
#pragma code_seg(".text$007944C0")
bool RO854::GetResizeTypeAndCursorForPosition(int x, int y, int* type, unsigned* cursor)
{
    int left = 0, top = 0, right = 0, bottom = 0;
    if (x >= -4 && x <= 4)
        left = 1;
    if (y >= -4 && y <= 4)
        top = 1;
    if (x >= Width() - 4 && x <= Width() + 4)
        right = 1;
    if (y >= Height() - 4 && y <= Height() + 4)
        bottom = 1;
    *type = 0;
    if (left)
    {
        if (top) *type = 5;
        else if (bottom) *type = 7;
        else *type = 1;
    }
    else if (right)
    {
        if (top) *type = 6;
        else if (bottom) *type = 8;
        else *type = 2;
    }
    else if (top) *type = 3;
    else if (bottom) *type = 4;
    switch (*type)
    {
    case 0: *cursor = 0x11; break;
    case 1: *cursor = 0xc8024b17; break;
    case 2: *cursor = 0xc8024b17; break;
    case 3: *cursor = 0xe8024b13; break;
    case 4: *cursor = 0xe8024b13; break;
    case 5: *cursor = 0x68024b0e; break;
    case 6: *cursor = 0x88024b02; break;
    case 7: *cursor = 0x88024b02; break;
    case 8: *cursor = 0x68024b0e; break;
    default: *cursor = 0x11; break;
    }
    if ((*type == 0 && m_d9 == 0) || m_d8 == 0)
        return false;
    return true;
}
#pragma code_seg()
// submitted: pilot1-c; model claude-opus-5-5
// fixes-bug: best draft truncates x to char (movsx byte) before the edge tests; original compares the full int x
// improves: 007944C0
