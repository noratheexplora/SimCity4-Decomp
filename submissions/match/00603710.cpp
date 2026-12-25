#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cIGZWin {
    V4 V4 V1 V1 V1
    virtual cIGZWin* GetParentWin();                // +0x2c
    V16 V4 V4 V4 V1
    virtual long GetW();                            // +0xa4
    virtual long GetH();                            // +0xa8
    V4 V4 V4 V1
    virtual bool GZWinMoveTo(long x, long y);       // +0xe0
    V4 V1 V1
    virtual unsigned long GetID();                  // +0xfc
};
struct cSLWinLocationSaver_00603710 {
    virtual int QueryInterface();
    virtual int AddRef();
    virtual int Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool SaveWindowLocation(cIGZWin* win, bool b);
    virtual bool SaveWindowLocation(unsigned long id, long x, long y, bool b);
    virtual bool GetWindowRestoreLocation(cIGZWin* win, long& x, long& y, bool b);
    virtual bool GetWindowRestoreLocation(unsigned long id, long& x, long& y, bool b);
    bool RestoreWindowLocation(cIGZWin* win, bool keepOnParent);
};
#pragma code_seg(".text$00603710")
bool cSLWinLocationSaver_00603710::RestoreWindowLocation(cIGZWin* win, bool keepOnParent)
{
    if (win) {
        long x, y;
        if (GetWindowRestoreLocation(win->GetID(), x, y, keepOnParent)) {
            if (keepOnParent) {
                cIGZWin* parent = win->GetParentWin();
                if (parent) {
                    long parentWidth = parent->GetW();
                    long parentHeight = parent->GetH();
                    long width = win->GetW();
                    long height = win->GetH();
                    if (x <= parentWidth - 8 && y <= parentHeight - 8 && x + width >= 8 && y + height >= 8)
                        win->GZWinMoveTo(x, y);
                    else
                        win->GZWinMoveTo(8, 8);
                }
            } else {
                win->GZWinMoveTo(x, y);
            }
            return true;
        }
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
