//@@block 00666140
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern void* PTR_FUN_00a80810_00666140_00666140;
extern char DAT_00a80bf0_00666140_00666140;
void* FUN_0090cf54_00666140_00666140(unsigned n);
void FUN_0090cf63_00666140_00666140(void* p);
struct Txt666_00666140_00666140 { V4 V1 virtual char* CStr(); };
struct Str666_00666140_00666140
{
    void* vt; char* b; char* e; char* c; int r;
    __forceinline Str666_00666140_00666140() { b = 0; e = 0; c = 0; char* p = (char*)FUN_0090cf54_00666140_00666140(8); b = p; e = p; c = p + 8; *p = 0; vt = &PTR_FUN_00a80810_00666140_00666140; r = 0; }
    __forceinline ~Str666_00666140_00666140() { char* p = b; vt = &PTR_FUN_00a80810_00666140_00666140; if (p) FUN_0090cf63_00666140_00666140(p); }
};
extern Txt666_00666140_00666140* (*DAT_00a8087c_00666140_00666140)(void* s, const char* f, ...);
struct GS666_00666140_00666140 { V16 V16 V1 V1 virtual int Rgb(unsigned r, unsigned g, unsigned b); };
GS666_00666140_00666140* FUN_00913c1a_00666140_00666140();
struct Grid666_00666140_00666140
{
    V1 V1 virtual void Release(); V4 V16 V64 V4 virtual void Col(int c, int r, int a, int b);
    V16 V4 virtual void Txt(int c, int r, const char* s, int a, int b, int d);
};
struct Ent666_00666140_00666140 { int val; unsigned col; };
struct T666_00666140_00666140
{
    V16 V16 V4 virtual void Find(unsigned a, unsigned b, Grid666_00666140_00666140** out);
    char p4[0xfc];
    Ent666_00666140_00666140* ents;
    void FUN_00666140(int row);
};
#pragma code_seg(".text$00666140")
void T666_00666140_00666140::FUN_00666140(int row)
{
    Grid666_00666140_00666140* grid = 0;
    Find(0xaa09aaf3, 0xdaa6b9be, &grid);
    unsigned col = ents[row].col;
    {
        Str666_00666140_00666140 s;
        Ent666_00666140_00666140* c_1 = *(Ent666_00666140_00666140* volatile*)&ents;
        Txt666_00666140_00666140* t = DAT_00a8087c_00666140_00666140(&s, "%d", c_1[row].val);
        Grid666_00666140_00666140* c_183 = grid;
        c_183->Txt(0, row, t->CStr(), 0, 1, 1);
    }
    {
        Str666_00666140_00666140 s;
        Txt666_00666140_00666140* t = DAT_00a8087c_00666140_00666140(&s, "%08lx", col);
        Grid666_00666140_00666140* c_98 = grid;
        c_98->Txt(1, row, t->CStr(), 0, 1, 1);
    }
    Grid666_00666140_00666140* c_164 = *(Grid666_00666140_00666140* volatile*)&grid;
    c_164->Txt(2, row, &DAT_00a80bf0_00666140_00666140, 0, 1, 0);
    GS666_00666140_00666140* gs = FUN_00913c1a_00666140_00666140();
    Grid666_00666140_00666140* c_59 = *(Grid666_00666140_00666140* volatile*)&grid;
    c_59->Col(2, row, 1, gs->Rgb(col >> 16, col >> 8, col));
    if (0 != grid)
    {
        grid->Release();
    }
}
#pragma code_seg()
