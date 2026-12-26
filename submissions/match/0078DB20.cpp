

// nSC4UI::AlignWindowToWindow (id overload) rewrite
extern "C" char* __cdecl strchr(const char*, int);
unsigned long __cdecl RZAtoUint32HexA(const char* s);
struct cIGZString { virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual const char* ToChar(); virtual const char* Data(); virtual unsigned int Strlen(); };
struct cRZRect { int left, top, right, bottom; int Width() const { return right - left; } int Height() const { return bottom - top; } };
struct cIGZWin { virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34();  virtual cIGZWin* GetChildWindowFromIDRecursive(unsigned long id); virtual void w36(); virtual void w37(); virtual void w38(); virtual void w39(); virtual void w40(); virtual void w41(); virtual void w42(); virtual void w43(); virtual void w44(); virtual void w45(); virtual void w46(); virtual void w47(); virtual void w48(); virtual void w49();  virtual const cRZRect& GetAreaAbsolute(); virtual void w51(); virtual void w52(); virtual void w53(); virtual void w54(); virtual void w55(); virtual void w56();  virtual void GZWinOffset(int x, int y); virtual void w58(); virtual void w59(); virtual void w60(); virtual void w61(); virtual void w62(); virtual void w63(); virtual void w64(); virtual void w65(); virtual void w66(); virtual void w67(); virtual void w68(); virtual void w69(); virtual void w70(); virtual void w71(); virtual void w72();  virtual cIGZString* GetCaption(); };
struct cIGZWinMgr { virtual void a0(); virtual void a1(); virtual void a2(); virtual cIGZWin* GetMainWindow(); };
cIGZWinMgr* __cdecl RZGetWinMgr();
bool __cdecl AlignWindowToWindow(cIGZWin* a, cIGZWin* b, cIGZWin* c);
#pragma code_seg(".text$0078DB20")
bool __cdecl AlignWindowToWindow(unsigned long id1, unsigned long id2, unsigned long id3, cIGZWin* parent)
{
    if (parent == 0)
        parent = RZGetWinMgr()->GetMainWindow();
    cIGZWin* w1 = parent->GetChildWindowFromIDRecursive(id1);
    cIGZWin* w2 = w1->GetChildWindowFromIDRecursive(id2);
    if (w2 != 0) {
        if (id3 == 0) {
            cIGZString* s = w2->GetCaption();
            if (s->Strlen() >= 3 && s->Data()[0] == '-') {
                const char* v = strchr("tmb", s->Data()[1]);
                const char* h = strchr("lcr", s->Data()[2]);
                if (v != 0 && h != 0) {
                    cRZRect area = RZGetWinMgr()->GetMainWindow()->GetAreaAbsolute();
                    cRZRect windowArea = w2->GetAreaAbsolute();
                    w1->GZWinOffset((area.Width() - windowArea.Width()) * (h - "lcr") / 2 - windowArea.left,
                                    (area.Height() - windowArea.Height()) * (v - "tmb") / 2 - windowArea.top);
                }
                return true;
            }
            id3 = RZAtoUint32HexA(s->ToChar());
            if (id3 == 0)
                return false;
        }
        cIGZWin* w3 = parent->GetChildWindowFromIDRecursive(id3);
        if (w3 != 0)
            return AlignWindowToWindow(w1, w2, w3);
    }
    return false;
}



// submitted: draft1-c; model claude-opus-5-5
// improves: 0078DB20
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
