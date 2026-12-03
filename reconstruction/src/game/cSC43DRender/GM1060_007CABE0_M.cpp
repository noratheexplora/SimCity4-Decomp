//@@block 007CABE0
extern "C" int __cdecl abs(int);
#pragma intrinsic(abs)
struct Rect4 { Rect4* next; Rect4* prev; int pad[2]; int l, t, r, b; };
struct Frus4 { void Build(void*, void*); };
struct Cam4 { char pad[0x20]; int mode; };
extern char g_b0dc19;
extern int g_b4e1e4;
struct R4 {
    char pad[0x64]; char m64, m65; char p66[2]; int w, h; char m70[8]; char m78[0x109 - 0x78];
    char m109; char p10a[0x114 - 0x10a]; Frus4* frus; char p118[4]; Cam4* cam;
    char p120[0x160 - 0x120]; char m160; char p161[0x174 - 0x161]; char m174; char p175[0x1d4 - 0x175];
    Rect4* rects;
    void DoTranslatedViewUpdate(int, int);
    void ClearDirtyRectangleQueue();
    bool AttemptTranslatedViewUpdate(int dx, int dy);
};
#pragma code_seg(".text$007CABE0")
bool R4::AttemptTranslatedViewUpdate(int dx, int dy)
{
    if (abs(dx) < w * 14 / 16 && abs(dy) < h * 14 / 16 && m64 && g_b0dc19 && m65 && g_b4e1e4) {
        Rect4* r = rects->next;
        if (r != rects) {
            int ndx = -dx;
            do {
                r->l += ndx;
                r->r += ndx;
                r->t += dy;
                r->b += dy;
                r = r->next;
            } while (r != rects);
        }
        DoTranslatedViewUpdate(dx, dy);
        return true;
    }
    cam->mode = 3;
    m109 = 1;
    m65 = 0;
    frus->Build(m70, m78);
    m160 = 0;
    m174 = 0;
    ClearDirtyRectangleQueue();
    return false;
}
#pragma code_seg()




