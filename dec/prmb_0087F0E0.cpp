struct CS { int a0, a4, a8, ac; int cy, cx, y, x; unsigned style; const char *name; const char *cls; };
extern const char *gWindowClassName;
extern char *gCreatingDriver;
struct cGDriverW { int PreCreateWindow(CS &cs); };
#pragma code_seg(".text$0087F0E0")
int cGDriverW::PreCreateWindow(CS &cs)
{
    cs.cls = gWindowClassName;
    unsigned style = cs.style | 0x6080000;
    cs.cy = 600;
    char *self = (char *)this - 0x10;
    cs.style = style;
    cs.cx = 800;
    gCreatingDriver = self;
    return 1;
}
#pragma code_seg()
