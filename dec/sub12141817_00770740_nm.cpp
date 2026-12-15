extern void* cRZString_vft[];

struct Str {
    char* start;
    char* finish;
    char* eos;
    __forceinline Str() {
        start = 0;
        finish = 0;
        eos = 0;
        char* p = (char*)operator new(8);
        start = p;
        finish = p;
        eos = p + 8;
        *p = 0;
    }
    __forceinline Str(int) {
        char* p = (char*)operator new(8);
        eos = p + 8;
        *p = 0;
        start = p;
        finish = p;
    }
    Str(const Str& o, int pos, int n, const char& a);
    void initRange(const char* f, const char* l, const char& a);
    __forceinline Str(const char* f, const char* l, const char& a) {
        start = 0;
        finish = 0;
        eos = 0;
        initRange(f, l, a);
    }
    void assign(const char* f, const char* l, const char& a);
    __forceinline Str(const Str& o, const char& a) {
        start = 0;
        finish = 0;
        eos = 0;
        initRange(o.start, o.finish, a);
    }
    __forceinline ~Str() {
        if (start)
            operator delete(start);
    }
};
Str operator+(const Str& a, const Str& b);
Str operator+(const Str& a, const char* b);

struct cRZString {
    void** vt;
    Str s;
    int ref;
    cRZString(const char* text);
    cRZString(const Str& o);
    __forceinline cRZString() {
        vt = cRZString_vft;
        ref = 0;
    }
    __forceinline cRZString(int) : s(0) {
        vt = cRZString_vft;
        ref = 0;
    }
    __forceinline cRZString(const cRZString& o, const char& a) : s(o.s, 0, -1, a) {
        vt = cRZString_vft;
        ref = 0;
    }
    __forceinline cRZString(const Str& o, const char& a) : s(o, a) {
        vt = cRZString_vft;
        ref = 0;
    }
    cRZString& operator=(const cRZString& o);
    __forceinline void assign(const cRZString& o, const char& a) {
        s.assign(o.s.start, o.s.finish, a);
    }
    __forceinline ~cRZString() {
        vt = cRZString_vft;
    }
};

#define V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();

struct cItem536 {
    V4(a)
    virtual void a4();
    virtual const char* Text();
};

struct cMsg536 {
    virtual void a0();
    virtual void AddRef();
    virtual void Release();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual int Type();
    virtual void a7();
    V4(b)
    virtual void c0();
    virtual void c1();
    virtual void c2();
    virtual char Flag(int f);
    virtual void c4();
    virtual void c5();
    virtual cItem536* Sender();
    virtual void c7();
    virtual cItem536* Subject();
};

struct cCtrl536 {
    V4(a)
    virtual void Add(cRZString* a, cRZString* b, cRZString* c, cRZString* d, char flag,
                     cMsg536* m, cRZString* icons, int z, unsigned int id);
    virtual void End(int n);
    virtual void Begin(unsigned int id);
    virtual void Clear();
};

struct cPane536 {
    V4(a) V4(b) V4(c) V4(d) V4(e)
    virtual char Ready();
};

struct cNode536 {
    cNode536* next;
    cNode536* prev;
    cMsg536* data;
};

struct cSC4MySimWinProc {
    char pad0[0x18];
    cCtrl536* ctrl;
    cPane536* panes[7];
    cNode536* list;
    int pad3c[3];
    int tab;
    void updateBodyTextCtrl();
};

#pragma code_seg(".text$00770740")
void cSC4MySimWinProc::updateBodyTextCtrl()
{
    static cRZString kGrey("<FONT COLOR=\"#8e9499\"");
    static cRZString kBlue("<FONT COLOR=\"#3f4967\"");
    static cRZString kGreen("<FONT COLOR=\"#095a22\"");
    static cRZString kRed("<FONT COLOR=\"#b00000\"");
    static cRZString kBlink("<BLINK><FONT COLOR=\"#f70a0b\"");
    static cRZString kBlack("<FONT COLOR=\"#0f0f0f\"");
    static cRZString kEndB("</B></FONT>");
    static cRZString kEndI("</I></FONT>");
    static cRZString kEndBlink("</B></FONT></BLINK>");
    static cRZString kFace(" FACE=\"StocletITC TT\" SIZE=3><B>");
    static cRZString kBlueI("<FONT COLOR=\"#3f4967\" FACE=\"Arta\" SIZE=3><I>");
    static cRZString kGreyI("<FONT COLOR=\"#8e9499\" FACE=\"Arta\" SIZE=3><I>");
    static cRZString kImg0("<IMG SRC=\"sc4://HTML/46a006b0/14416250\">");
    static cRZString kImg1("<IMG SRC=\"sc4://HTML/46a006b0/14416251\">");
    static cRZString kImg2("<IMG SRC=\"sc4://HTML/46a006b0/14416252\">");
    static cRZString kImg3("<IMG SRC=\"sc4://HTML/46a006b0/14416253\">");
    static cRZString kImg4("<IMG SRC=\"sc4://HTML/46a006b0/14416254\">");
    static cRZString kImg5("<IMG SRC=\"sc4://HTML/46a006b0/14416255\">");
    static cRZString kImg6("<IMG SRC=\"sc4://HTML/46a006b0/14416256\">");
    static cRZString kImg7("<IMG SRC=\"sc4://HTML/46a006b0/14416257\">");
    static cRZString kImg8("<IMG SRC=\"sc4://HTML/46a006b0/14416258\">");
    static cRZString kImg9("<IMG SRC=\"sc4://HTML/46a006b0/14416259\">");
    static cRZString kImgA("<IMG SRC=\"sc4://HTML/46a006b0/1441625A\">");
    static cRZString kImgB("<IMG SRC=\"sc4://HTML/46a006b0/1441625B\">");
    static cRZString kImgC("<IMG SRC=\"sc4://HTML/46a006b0/1441625C\">");
    static cRZString kImgD("<IMG SRC=\"sc4://HTML/46a006b0/1441625D\">");
    static cRZString kImgE("<IMG SRC=\"sc4://HTML/46a006b0/1441625E\">");
    static cRZString kImgF("<IMG SRC=\"sc4://HTML/46a006b0/1441625F\">");
    if (ctrl == 0)
    {
        return;
    }
    cCtrl536* c_27 = ctrl;
    c_27->Clear();
    ctrl->Begin(0x14416264);
    cPane536* pane = panes[tab];
    if (pane == 0)
    {
        return;
    }
    if (!pane->Ready())
    {
        return;
    }
    else
    {
        {
            cNode536* end = list;
            cNode536* it = end->next;
            if (it != end)
            {
                do
                {
                    char al;
                    {
                        cMsg536* m = it->data;
                        if (m)
                        {
                            m->AddRef();
                        }
                        int type = m->Type();
                        {
                            cRZString colour(0);
                            cRZString closing(kEndB, al);
                            cRZString i0;
                            cRZString i1;
                            {
                                cRZString i2;
                                cRZString i3;
                                cRZString subjFont(kBlueI, al);
                                switch (type)
                                {
                                case 0:
                                    closing = kEndBlink;
                                    colour = kBlink;
                                    i0 = kImg0;
                                    i1 = kImg1;
                                    i2 = kImg2;
                                    i3 = kImg3;
                                    break;
                                case 1:
                                    colour = kRed;
                                    i0 = kImg4;
                                    i1 = kImg5;
                                    i2 = kImg6;
                                    i3 = kImg7;
                                    break;
                                case 3:
                                    colour = kBlue;
                                    i0 = kImg8;
                                    i1 = kImg9;
                                    i2 = kImgA;
                                    i3 = kImgB;
                                    break;
                                case 5:
                                    colour = kGreen;
                                    i0 = kImgC;
                                    i1 = kImgD;
                                    i2 = kImgE;
                                    i3 = kImgF;
                                    break;
                                default:
                                    colour.assign(kBlue, al);
                                    i0.assign(kImg8, al);
                                    i1.assign(kImg9, al);
                                    i2.assign(kImgA, al);
                                    i3.assign(kImgB, al);
                                    break;
                                }
                                if (!m->Flag(2))
                                {
                                    colour.assign(kGrey, al);
                                    i0.assign(kImg8, al);
                                    i1.assign(kImg9, al);
                                    i2.assign(kImgA, al);
                                    i3.assign(kImgB, al);
                                    subjFont.assign(kGreyI, al);
                                }
                                cItem536* sender = m->Sender();
                                cRZString head(colour.s + kFace.s + sender->Text() + closing.s, al);
                                if (type == 7)
                                {
                                    ctrl->Add(&i0, &i0, &head, &head, 0, m, &i3, 0, 0x14416264);
                                }
                                else
                                {
                                    cItem536* subj = m->Subject();
                                    cRZString body(subjFont.s + subj->Text() + kEndI.s);
                                    char flag = m->Flag(0x20);
                                    ctrl->Add(&i2, &i1, &body, &head, flag, m, &i3, 0, 0x14416264);
                                }
                            }
                        }
                        m->Release();
                    }
                    it = it->next;
                }
                while (it != end);
            }
        }
        ctrl->End(1);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00770740
