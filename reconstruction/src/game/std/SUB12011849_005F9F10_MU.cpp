#include <string.h>
#include <string>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint32_t;
class __declspec(novtable) cIGZUnknown {
public:
    virtual bool QueryInterface(uint32_t riid, void** ppvObj) = 0;
    virtual uint32_t AddRef() = 0;
    virtual uint32_t Release() = 0;
};
class __declspec(novtable) cIGZString : public cIGZUnknown {
public:
    virtual void FromChar(const char* s) = 0;
};
class cRZString : public cIGZString, public std::string {
public:
    cRZString(const char* src) : std::string(src), refCount(0) {}
    virtual ~cRZString() {}
    virtual bool QueryInterface(uint32_t riid, void** ppvObj);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual void FromChar(const char* s);
protected:
    uint32_t refCount;
};
struct Font733_005F9F10 {
    V1 V1 virtual void Release();
    V16 V16 V1 V1  virtual int Height(int a, int b);
    V4 V4 V1 V1 virtual int Width(const char* p, int n);
};
struct FontMgr733_005F9F10 { V4 V4 V1 V1 V1 virtual Font733_005F9F10* Get(const cRZString& name, int a, int size, int b, int c); };
struct Win733_005F9F10 {
    V16 V16 V4 V4 V1
    virtual int Width();
    virtual int Height();
    V16 V1
    virtual void ToScreen(int* x, int* y);
};
struct Colors733_005F9F10 {
    V64 V16 V16 V4 V4 V1 V1 V1
    virtual void SetBase(int r, int g, int b);
    virtual int Make(int r, int g, int b);
};
struct App733_005F9F10 {
    V1 V1 V1 virtual Win733_005F9F10* MainWindow();
    V16 V16 V4 V1
    virtual int RunModal(Colors733_005F9F10* w);
};
struct GridI733_005F9F10 {
    V16 V16 V16 V4 V1
    virtual void SetSize(int w, int h);
    V1 V1
    virtual void SetPos(int x, int y);
    V4 V1 V1 V1
    virtual void SetId(int id);
    V16 V16 V1 V1 V1
    virtual void SetVisible(int v);
};
struct GridP733_005F9F10 {
    V1
    virtual void AddRef();
    virtual void Release();
    V1
    virtual void Destroy();
    virtual Colors733_005F9F10* AsWin();
    virtual void Create();
    V1 V1 V1
    virtual void AddStyle(int s);
    V1
    virtual void AddFlag(int s);
    V1 V1
    virtual void SetFont(Font733_005F9F10* f);
    V1
    virtual void SetColor(int c, int which);
    V4 V1 V1
    virtual void SetInsets(int a, int b, int c, int d);
    V4 V1
    virtual void SetGrid(int a, int b, int c);
    V4 V4 V1 V1 V1
    virtual void GetSel(int* col, int* row);
    virtual void SetSel(int a, int b);
    V4
    virtual void Resize(int a, int b);
    V16
    virtual void SetColWidth(int a, int b, int w);
    V1
    virtual void SetRowHeight(int a, int n, int h);
    V16 V16 V4 V4 V1 V1 V1
    virtual void GetCell(int col, int row, cRZString* out);
    virtual void SetCell(int a, int b, const char* p, int n, int c, int d);
    V16 V4 V4 V1 V1
    virtual void Clear();
};
struct Grid733_005F9F10 : public GridP733_005F9F10, public GridI733_005F9F10 {
    Grid733_005F9F10(int id);
    char mPad[0x2e8 - 8];
};
struct ListGrid733_005F9F10 : public Grid733_005F9F10 {
    ListGrid733_005F9F10() : Grid733_005F9F10(0x19bff) {}
    void* operator new(unsigned int n);
};
extern App733_005F9F10* GetApp733_005F9F10();
extern FontMgr733_005F9F10* GetFontMgr733_005F9F10();
#pragma code_seg(".text$005F9F10")
int FUN_005f9f10_005F9F10(Win733_005F9F10* parent, int x, int y, const std::vector<cRZString>& v, cRZString* result, int id)
{
    Win733_005F9F10* mainWin = GetApp733_005F9F10()->MainWindow();
    if (parent || (parent = mainWin) != 0)
        parent->ToScreen(&x, &y);
    Font733_005F9F10* font = GetFontMgr733_005F9F10()->Get(cRZString("Arial MT"), 0, 0xe, 0, 1);
    Grid733_005F9F10* g = new ListGrid733_005F9F10;
    g->AddRef();
    GridI733_005F9F10& gi = *g;
    gi.SetVisible(1);
    gi.SetId(id);
    int light = g->AsWin()->Make(0xd6, 0xdb, 0xff);
    int dark = g->AsWin()->Make(0x5e, 0x6b, 0xac);
    g->AsWin()->SetBase(0xd6, 0xdb, 0xff);
    g->SetColor(dark, 0);
    g->SetColor(light, 1);
    g->SetColor(light, 4);
    g->SetColor(dark, 5);
    g->SetInsets(3, 3, 3, 3);
    g->SetGrid(1, 1, 0);
    g->AddStyle(0x2000);
    g->AddStyle(0x4000);
    g->AddFlag(2);
    g->AddFlag(4);
    g->Resize(1, v.size());
    g->Clear();
    int w = 100;
    for (std::vector<cRZString>::const_iterator s = v.begin(); s != v.end(); ++s)
    {
        g->SetCell(0, 0x7fffffff, s->data(), s->size(), 1, 0);
        int tw = font->Width(s->data(), s->size());
        if (w < tw)
            w = tw;
    }
    int h = font->Height(0, 0);
    int col = w + 6;
    w = col + 6;
    int total = v.size() * h + 8;
    if (total > mainWin->Height() - y)
    {
        total = mainWin->Height() - y;
        g->AddStyle(4);
        w += 8;
    }
    if (w + x > mainWin->Width())
        x = mainWin->Width() - 4 - w;
    if (x < 0)
        x = 4;
    g->SetFont(font);
    g->SetColWidth(0, 1, col);
    g->SetRowHeight(0, v.size(), h);
    gi.SetPos(x, y);
    gi.SetSize(w, total);
    g->SetSel(0, 0);
    g->Create();
    int r = GetApp733_005F9F10()->RunModal(g->AsWin());
    if (result)
    {
        if (r == -1)
            result->erase();
        else
        {
            int cc, cr;
            g->GetSel(&cc, &cr);
            g->GetCell(cc, cr, result);
        }
    }
    g->Destroy();
    g->Release();
    font->Release();
    return r;
}
#pragma code_seg()
// submitted: wave7-a; model claude-opus-5-5
