//@@block 0041E4B0
extern void* const gm531_vtRZString[];
void* __cdecl operator new(unsigned int);
void __cdecl operator delete(void*);

struct gm531_String {
    char* b;
    char* e;
    char* c;
    __forceinline gm531_String() {
        b = 0; e = 0; c = 0;
        char* p = (char*)operator new(8);
        b = p; e = p; c = p + 8;
        *p = 0;
    }
    __forceinline gm531_String(int) {
        char* p = (char*)operator new(8);
        b = p; e = p; c = p + 8;
        *p = 0;
    }
    __forceinline gm531_String(const gm531_String& o, const char& a) {
        b = 0; e = 0; c = 0;
        init(o.b, o.e, a);
    }
    __forceinline gm531_String(const gm531_String& o, const char& a, int) {
        b = 0; e = 0; c = 0;
        unsigned n = (unsigned)(o.e - o.b);
        unsigned np = (unsigned)-1;
        const unsigned& m = n < np ? n : np;
        init(o.b, o.b + m, a);
    }
    __forceinline ~gm531_String() {
        if (b) operator delete(b);
    }
    void init(const char* first, const char* last, const char& a);
    void assign(const char* first, const char* last, const char& tag);
};
gm531_String operator+(const gm531_String& l, const gm531_String& r);
gm531_String operator+(const gm531_String& l, const char* r);

struct gm531_RZString {
    void* const* vt;
    gm531_String s;
    int f10;
    gm531_RZString(const char* text);
    __forceinline gm531_RZString() { vt = gm531_vtRZString; f10 = 0; }
    __forceinline gm531_RZString(int) : s(0) { vt = gm531_vtRZString; f10 = 0; }
    __forceinline gm531_RZString(const gm531_RZString& o, const char& a) : s(o.s, a, 0) { vt = gm531_vtRZString; f10 = 0; }
    __forceinline gm531_RZString(const gm531_String& o, const char& a) : s(o, a) { vt = gm531_vtRZString; f10 = 0; }
    __forceinline ~gm531_RZString() { vt = gm531_vtRZString; }
};

struct gm531_IGZString {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual const char* ToChar();
};
struct gm531_Msg {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual int Type();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual char Flag(int mask);
    virtual void v16(); virtual void v17();
    virtual gm531_IGZString* Title();
    virtual void v19();
    virtual gm531_IGZString* Body();
};
struct gm531_Ctrl {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Add(gm531_RZString* a, gm531_RZString* b, gm531_RZString* c, gm531_RZString* d, int flag,
                     gm531_Msg* msg, gm531_RZString* e, int zero, unsigned id);
    virtual void Finish(int);
    virtual void Begin(unsigned id);
    virtual void Clear();
};
#define GM531_V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define GM531_V16(a) GM531_V4(a##a) GM531_V4(a##b) GM531_V4(a##c) GM531_V4(a##d)
struct gm531_Child {
    GM531_V16(p) GM531_V16(q) GM531_V16(r) GM531_V16(s)
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void Set(int a, int b);
};
struct gm531_Win {
    GM531_V16(p) GM531_V16(q)
    virtual void v32(); virtual void v33(); virtual void v34();
    virtual gm531_Child* Child(unsigned id);
};
struct gm531_Inner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual gm531_Win* Win();
};
struct gm531_Outer {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual gm531_Inner* Inner();
};
struct gm531_Node {
    gm531_Node* next;
    gm531_Node* prev;
    gm531_Msg* msg;
};
struct gm531_AdvisorWinProc {
    char pad0[0x18];
    gm531_Outer* m18;
    char pad1[0x40];
    gm531_Ctrl* m5c;
    gm531_Node* m60;
    void updateBodyTextCtrl();
};

#pragma code_seg(".text$0041E4B0")
void gm531_AdvisorWinProc::updateBodyTextCtrl()
{
    char tag;
    static gm531_RZString kFontGrey("<FONT COLOR=\"#8e9499\"");
    static gm531_RZString kFontBlue("<FONT COLOR=\"#3f4967\"");
    static gm531_RZString kFontGreen("<FONT COLOR=\"#095a22\"");
    static gm531_RZString kFontRed("<FONT COLOR=\"#b00000\"");
    static gm531_RZString kFontBlink("<BLINK><FONT COLOR=\"#f70a0b\"");
    static gm531_RZString kFontBlack("<FONT COLOR=\"#0f0f0f\"");
    static gm531_RZString kEndBold("</B></FONT>");
    static gm531_RZString kEndItalic("</I></FONT>");
    static gm531_RZString kEndBlink("</B></FONT></BLINK>");
    static gm531_RZString kFaceTitle(" FACE=\"StocletITC TT\" SIZE=3><B>");
    static gm531_RZString kBodyBlue("<FONT COLOR=\"#3f4967\" FACE=\"Arta\" SIZE=3><I>");
    static gm531_RZString kBodyGrey("<FONT COLOR=\"#8e9499\" FACE=\"Arta\" SIZE=3><I>");
    static gm531_RZString kImg0("<IMG SRC=\"sc4://HTML/46a006b0/14416250\">");
    static gm531_RZString kImg1("<IMG SRC=\"sc4://HTML/46a006b0/14416251\">");
    static gm531_RZString kImg2("<IMG SRC=\"sc4://HTML/46a006b0/14416252\">");
    static gm531_RZString kImg3("<IMG SRC=\"sc4://HTML/46a006b0/14416253\">");
    static gm531_RZString kImg4("<IMG SRC=\"sc4://HTML/46a006b0/14416254\">");
    static gm531_RZString kImg5("<IMG SRC=\"sc4://HTML/46a006b0/14416255\">");
    static gm531_RZString kImg6("<IMG SRC=\"sc4://HTML/46a006b0/14416256\">");
    static gm531_RZString kImg7("<IMG SRC=\"sc4://HTML/46a006b0/14416257\">");
    static gm531_RZString kImg8("<IMG SRC=\"sc4://HTML/46a006b0/14416258\">");
    static gm531_RZString kImg9("<IMG SRC=\"sc4://HTML/46a006b0/14416259\">");
    static gm531_RZString kImgA("<IMG SRC=\"sc4://HTML/46a006b0/1441625A\">");
    static gm531_RZString kImgB("<IMG SRC=\"sc4://HTML/46a006b0/1441625B\">");
    static gm531_RZString kImgC("<IMG SRC=\"sc4://HTML/46a006b0/1441625C\">");
    static gm531_RZString kImgD("<IMG SRC=\"sc4://HTML/46a006b0/1441625D\">");
    static gm531_RZString kImgE("<IMG SRC=\"sc4://HTML/46a006b0/1441625E\">");
    static gm531_RZString kImgF("<IMG SRC=\"sc4://HTML/46a006b0/1441625F\">");

    gm531_Ctrl* ctl = m5c;
    if (ctl != 0) {
        ctl->Clear();
        m5c->Begin(0x14416264);
        gm531_Node* head = m60;
        for (gm531_Node* it = head->next; it != head; it = it->next) {
            gm531_Msg* msg = it->msg;
            int type = msg->Type();
            gm531_RZString open(0);
            gm531_RZString close(kEndBold, tag);
            gm531_RZString img0;
            gm531_RZString img1;
            gm531_RZString img2;
            gm531_RZString img3;
            gm531_RZString bodyOpen(kBodyBlue, tag);
            switch (type) {
            case 0:
                close.s.assign(kEndBlink.s.b, kEndBlink.s.e, tag);
                open.s.assign(kFontBlink.s.b, kFontBlink.s.e, tag);
                img0.s.assign(kImg0.s.b, kImg0.s.e, tag);
                img1.s.assign(kImg1.s.b, kImg1.s.e, tag);
                img2.s.assign(kImg2.s.b, kImg2.s.e, tag);
                img3.s.assign(kImg3.s.b, kImg3.s.e, tag);
                break;
            case 1:
                open.s.assign(kFontRed.s.b, kFontRed.s.e, tag);
                img0.s.assign(kImg4.s.b, kImg4.s.e, tag);
                img1.s.assign(kImg5.s.b, kImg5.s.e, tag);
                img2.s.assign(kImg6.s.b, kImg6.s.e, tag);
                img3.s.assign(kImg7.s.b, kImg7.s.e, tag);
                break;
            case 5:
                open.s.assign(kFontGreen.s.b, kFontGreen.s.e, tag);
                img0.s.assign(kImgC.s.b, kImgC.s.e, tag);
                img1.s.assign(kImgD.s.b, kImgD.s.e, tag);
                img2.s.assign(kImgE.s.b, kImgE.s.e, tag);
                img3.s.assign(kImgF.s.b, kImgF.s.e, tag);
                break;
            case 2:
            case 3:
            case 4:
                open.s.assign(kFontBlue.s.b, kFontBlue.s.e, tag);
                img0.s.assign(kImg8.s.b, kImg8.s.e, tag);
                img1.s.assign(kImg9.s.b, kImg9.s.e, tag);
                img2.s.assign(kImgA.s.b, kImgA.s.e, tag);
                img3.s.assign(kImgB.s.b, kImgB.s.e, tag);
                break;
            default:
                open.s.assign(kFontBlue.s.b, kFontBlue.s.e, tag);
                img0.s.assign(kImg8.s.b, kImg8.s.e, tag);
                img1.s.assign(kImg9.s.b, kImg9.s.e, tag);
                img2.s.assign(kImgA.s.b, kImgA.s.e, tag);
                img3.s.assign(kImgB.s.b, kImgB.s.e, tag);
                break;
            }
            if (!msg->Flag(2)) {
                open.s.assign(kFontGrey.s.b, kFontGrey.s.e, tag);
                img0.s.assign(kImg8.s.b, kImg8.s.e, tag);
                img1.s.assign(kImg9.s.b, kImg9.s.e, tag);
                img2.s.assign(kImgA.s.b, kImgA.s.e, tag);
                img3.s.assign(kImgB.s.b, kImgB.s.e, tag);
                bodyOpen.s.assign(kBodyGrey.s.b, kBodyGrey.s.e, tag);
            }
            gm531_RZString title(open.s + kFaceTitle.s + msg->Title()->ToChar() + close.s, tag);
            gm531_RZString body(bodyOpen.s + msg->Body()->ToChar() + kEndItalic.s, tag);
            if (type == 7) {
                m5c->Add(&img0, &img0, &body, &title, 0, msg, &img3, 0, 0x14416264);
            } else {
                union { char c; int i; } flag;
                flag.c = msg->Flag(0x20);
                m5c->Add(&img2, &img1, &body, &title, flag.i, msg, &img3, 0, 0x14416264);
            }
        }
        m5c->Finish(0);
        gm531_Win* win = m18->Inner()->Win();
        win->Child(0xaa1d969d)->Set(2, 0);
        win->Child(0x6a1d96c3)->Set(2, 0);
    }
}
#pragma code_seg()









