struct Obj_0072AE20 {
    virtual void o00_0072AE20(); virtual void o01_0072AE20(); virtual void o02_0072AE20(); virtual void o03_0072AE20(); virtual void o04_0072AE20(); virtual void o05_0072AE20(); virtual void o06_0072AE20(); virtual void o07_0072AE20();
    virtual void o08_0072AE20(); virtual void o09_0072AE20(); virtual void o0a_0072AE20(); virtual void o0b_0072AE20(); virtual void o0c_0072AE20(); virtual void o0d_0072AE20(); virtual void o0e_0072AE20(); virtual void o0f_0072AE20();
    virtual void o10_0072AE20(); virtual void o11_0072AE20(); virtual void o12_0072AE20(); virtual void o13_0072AE20(); virtual void o14_0072AE20(); virtual void o15_0072AE20(); virtual void o16_0072AE20(); virtual void o17_0072AE20();
    virtual void o18_0072AE20(); virtual void o19_0072AE20(); virtual void o1a_0072AE20(); virtual void o1b_0072AE20(); virtual void o1c_0072AE20(); virtual void o1d_0072AE20(); virtual void o1e_0072AE20(); virtual void o1f_0072AE20();
    virtual void o20_0072AE20();
    virtual int Count();
};
struct Col_0072AE20 { Obj_0072AE20** b; Obj_0072AE20** e; Obj_0072AE20** c; Obj_0072AE20*& operator[](int i) { return b[i]; } };
struct Grid_0072AE20 { Col_0072AE20* b; Col_0072AE20* e; Col_0072AE20* c; Col_0072AE20& operator[](int i) { return b[i]; } };
struct Rect_0072AE20 { int x0, y0, x1, y1; };
struct Map_0072AE20 {
    char pad[0x24];
    int w, h;
    char pad2[0x24];
    Grid_0072AE20 g;
    void F(int x, int y, float* a, float* b);
};
#pragma code_seg(".text$0072AE20")
void Map_0072AE20::F(int x, int y, float* a, float* b)
{
    Obj_0072AE20* found[4];
    int n = 0;
    found[0] = 0; found[1] = 0; found[2] = 0; found[3] = 0;
    Rect_0072AE20 r;
    r.x0 = x - 1; r.y0 = y - 1; r.x1 = x; r.y1 = y;
    if (r.x0 < 0) r.x0 = 0;
    if (r.y0 < 0) r.y0 = 0;
    if (r.x1 >= w) r.x1 = w - 1;
    if (r.y1 >= h) r.y1 = h - 1;
    for (int i = r.x0; i <= r.x1; i++) {
        for (int j = r.y0; j <= r.y1; j++) {
            Obj_0072AE20* o = g[i][j];
            if (o) {
                int k;
                for (k = 0; k < n; k++)
                    if (found[k] == o) goto next;
                found[n++] = o;
            }
        next:;
        }
    }
    *a = 3.4028235e38f;
    *b = 3.4028235e38f;
    for (int m = 0; m < n; m++) {
        if (found[m]->Count() >= 2) {
            *a = 32.0f;
            *b = 32.0f;
        }
    }
}
#pragma code_seg()
// submitted: f3-a; model claude-fable-5-2
