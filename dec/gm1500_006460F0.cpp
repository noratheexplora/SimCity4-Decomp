//@@block 006460F0
struct Pt_6460F0 { int x, y; };
struct Vec_6460F0 {
    Pt_6460F0 *first, *last, *end;
    void PushBack(const Pt_6460F0 &p);
    int size() const { return last - first; }
    void pop_back() { --last; }
    Pt_6460F0 &operator[](int i) { return first[i]; }
};
struct View_6460F0 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
    virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(); virtual void s15();
    virtual void SetPoints(Vec_6460F0 *);
    virtual void s17(); virtual void s18();
    virtual int GetCount();
    virtual int GetFixed();
    virtual int GetLimit();
    virtual bool CanRemove(int);
    virtual void Clamp(Pt_6460F0 *);
};
struct ZoomSrc_6460F0 { void Get(int *zoom, int *rot); };
extern ZoomSrc_6460F0 *g_zoom_6460F0;
bool __cdecl F645(const Pt_6460F0 *a, const Pt_6460F0 *b, const Pt_6460F0 *c);
unsigned int __cdecl G132Z_F00932A45(void);
struct Tool_6460F0 {
    void AddPoint(const Pt_6460F0 &p);
    char pad0[0x14];
    View_6460F0 *view;
    char pad18[8];
    unsigned int time;
    char pad24[0x20];
    Vec_6460F0 pts;
    char pad50[0xac - 0x50];
    unsigned int *thresh;
};
#pragma code_seg(".text$006460F0")
void Tool_6460F0::AddPoint(const Pt_6460F0 &p)
{
    int n = pts.size();
    if (pts[n - 1].x == pts[n - 2].x && pts[n - 1].y == pts[n - 2].y)
        return;
    int count = view->GetCount();
    int zoom, rot;
    g_zoom_6460F0->Get(&zoom, &rot);
    if ((unsigned int)count < thresh[zoom])
        return;
    int fixed = view->GetFixed();
    if (fixed >= 1 && fixed <= 3)
        return;
    int d = count - fixed;
    if (d >= 1 && d <= 3)
        return;
    if (!view->CanRemove(count - 1))
        return;
    Pt_6460F0 pt = p;
    if (count < view->GetLimit())
        view->Clamp(&pt);
    pts.pop_back();
    n--;
    if (n > 1) {
        Pt_6460F0 a = pts[n - 1];
        Pt_6460F0 b = pts[n - 2];
        if (F645(&b, &a, &pt))
            pts.pop_back();
    }
    pts.PushBack(pt);
    pts.PushBack(pt);
    time = G132Z_F00932A45();
    view->SetPoints(&pts);
}
#pragma code_seg()


