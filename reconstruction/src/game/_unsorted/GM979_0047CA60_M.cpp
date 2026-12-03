//@@block 0047CA60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void __cdecl FUN_0090cf63(void *p);
void *__cdecl FUN_0090cf54(unsigned n);
struct RZStr {
    void *vt; char *b; char *e; char *c; int m10;
    __forceinline RZStr() { b = 0; e = 0; c = 0; char *p = (char *)FUN_0090cf54(8); b = p; e = p; c = p + 8; *p = 0; vt = (void *)0xa80810; m10 = 0; }
    __forceinline ~RZStr() { vt = (void *)0xa80810; if (b) FUN_0090cf63(b); }
    const char *ToChar();
};
struct LB { V1 V1 virtual void Release(); V16 V16 V1 virtual void Select(int); V4 V4 V4 V1 virtual void GetRange(int *);
            V16 V16 V16 V4 V4 V4 virtual char GetText(int, int, RZStr *); };
struct PWin { V16 V16 V4 virtual char GetChildAs(unsigned, unsigned, void *); };
#pragma code_seg(".text$0047CA60")
void __stdcall FUN_0047ca60(PWin *w, char ch)
{
    if (!w) return;
    LB *lb = 0;
    w->GetChildAs(0x97cefb1, 0xdaa6b9be, &lb);
    if (!lb) return;
    int r[4];
    lb->GetRange(r);
    int found = -1;
    RZStr s;
    for (int i = r[1]; i <= r[3]; i++) {
        if (found != -1) break;
        if (lb->GetText(1, i, &s) && *s.ToChar() == ch) found = i;
    }
    if (found != -1) lb->Select(found);
    lb->Release();
}
#pragma code_seg()



