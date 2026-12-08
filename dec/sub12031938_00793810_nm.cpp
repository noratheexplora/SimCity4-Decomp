//@@block 00793810
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#include <string.h>
#pragma intrinsic(strlen)
extern "C" void* FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void*);
extern "C" void* FUN_009eeb70(void*, const void*, unsigned);
extern "C" void* PTR_FUN_00a80810[];
struct VB { void** vt; };
struct SS {
    char* b; char* e; char* c;
    __forceinline SS() {
        b = 0; e = 0; c = 0;
        char* p = (char*)FUN_0090cf54(8);
        b = p; e = p; c = p + 8;
        *p = 0;
    }
    __forceinline SS(const char* s) {
        b = 0; e = 0; c = 0;
        unsigned n = strlen(s);
        char* p = (char*)FUN_0090cf54(n + 1);
        b = p; e = p; c = p + n + 1;
        char* q = (char*)FUN_009eeb70(p, s, n) + n;
        e = q;
        *q = 0;
    }
    void FUN_00408a70(const char*, const char*, char*);
    void FUN_0040ebc0(const char*, const char*, char*);
    void FUN_004081d0(const char*, const char*, char*);
    __forceinline void appendLit(const char* s, char* al) { FUN_0040ebc0(s, s + strlen(s), al); }
    __forceinline void append(const SS* o, char* al) { FUN_004081d0(o->b, o->e, al); }
};
struct RZStr : VB, SS {
    int rc;
    __forceinline RZStr() { vt = PTR_FUN_00a80810; rc = 0; }
    __forceinline RZStr(const char* s) : SS(s) { vt = PTR_FUN_00a80810; rc = 0; }
    __forceinline ~RZStr() { vt = PTR_FUN_00a80810; if (b) FUN_0090cf63(b); }
    void FUN_0090f06c(RZStr*);
};
struct RawStr { void** vt; char* b; char* e; char* c; int rc; void FUN_00408480(const char*); };
extern "C" RZStr* FUN_0090f574(RZStr*, const char*, ...);
typedef RZStr* (*SprF)(RZStr*, const char*, ...);
struct Item {
    Item* next; Item* prev;
    RZStr id;
    RZStr t1;
    RZStr t2;
    RZStr body2;
    RZStr body;
    char expanded; char pad1[7];
    char noToggle;
};
struct ListHead { Item* next; };
struct Inner { V16 V4 V4 V4 V4 V4 V4 V1 virtual int Width(); };
struct View {
    V1 V1 V1 virtual Inner* GetInner(); V1 V1 virtual void GetScroll(long*, long*);
    virtual void SetScroll(long, long);
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    V1 V1 V1  V4
    virtual void SetHtml(RZStr*, RZStr*);
};
struct View2 { V1 V1 V1 V1 V1 virtual Inner* GetInner(); };
struct cSC4WinAdviceList {
    void* vtable;
    View* view;
    Item* items;
    int bg;
    void RebuildHTML(char keep);
};
#pragma code_seg(".text$00793810")
void cSC4WinAdviceList::RebuildHTML(char keep)
{
    RZStr html;
    char al;
    char *tb;
    long sx, sy;
    if (keep)
    {
        view->GetScroll(&sx, &sy);
    }
    int w = view->GetInner()->Width() - 0x3d;
    RZStr width;
    FUN_0090f574(&width, "</TD><TD WIDTH=\"%d\">", w);
    SS scratch;
    if (bg == 0)
    {
        {
            RawStr t;
            t.FUN_00408480("<HTML><HEAD></HEAD><BODY BGCOLOR=\"#dee8e3\"><FONT FACE=\"Arta\" SIZE=3><TABLE BORDER=0>");
            tb = t.b;
            ((SS&)html).FUN_00408a70(tb, t.e, &al);
        }
        if (tb)
        {
            FUN_0090cf63(tb);
        }
    }
    else
    {
        FUN_0090f574(&html, "<HTML><HEAD></HEAD><BODY BACKGROUND=\"sc4://HTML/46a006b0/%x\"><FONT FACE=\"Arta\" SIZE=3><TABLE BORDER=0>", bg);
    }
    Item* head = items;
    Item* n = head->next;
    int i = 0;
    if (n != head)
    {
        do
        {
            html.appendLit("<TR><TD WIDTH=\"18\">", &al);
            RZStr* title = &n->t1;
            if (!n->expanded)
            {
                title = &n->t2;
            }
            if (!n->noToggle)
            {
                RZStr a;
                RZStr* a_30 = ((SprF)a.vt[27])(&a, "<A NAME=\"item%d\" HREF=\"sc4://action/toggle?item=%d\">", i, i);
                html.FUN_0090f06c(a_30);
            }
            html.append(title, &al);
            if (!n->noToggle)
            {
                html.appendLit("</A>", &al);
            }
            html.FUN_004081d0(width.b, width.e, &al);
            if (!n->noToggle)
            {
                RZStr a;
                html.FUN_0090f06c(((SprF)a.vt[27])(&a, "<A HREF=\"sc4://action/toggle?item=%d\"><SPAN STYLE=\"text-decoration: none\">", i));
            }
            html.append(&n->body, &al);
            if (!n->noToggle)
            {
                html.appendLit("</SPAN></A>", &al);
            }
            if (n->expanded)
            {
                html.appendLit("<BR>", &al);
                html.append(&n->body2, &al);
            }
            {
                RZStr a;
                html.FUN_0090f06c(((SprF)a.vt[27])(&a, "</TD><TD WIDTH=\"18\"><A NAME=\"item%d\" HREF=\"sc4://action/close?item=%d\">", i, i));
            }
            html.FUN_004081d0(n->id.b, n->id.e, &al);
            html.appendLit("</A></TD></TR>", &al);
            n = n->next;
            ++i;
        }
        while (n != head);
    }
    html.appendLit("</TABLE></FONT></BODY></HTML>", &al);
    {
        RZStr url("sc4://");
        view->SetHtml(&html, &url);
    }
    if (keep)
    {
        view->SetScroll(sx, sy);
    }
    FUN_0090cf63(scratch.b);
}
#pragma code_seg()
// submitted: wave19-d; model claude-opus-5-5
// fixes-bug: best draft builds an extra empty RZStr and passes it (not the built html) to SetHtml, and calls GetInner through slot 5 of the wrong interface (original: view vtable +0xc); also w-0x3d computed before the width string. Loose distance is 13; remaining diff is the stack frame (0x7c vs 0x8c) and slot order
// improves: 00793810
