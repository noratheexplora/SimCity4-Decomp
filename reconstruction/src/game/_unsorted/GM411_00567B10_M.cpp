#define D4(p) virtual void p##a(); virtual void p##b(); virtual void p##c(); virtual void p##d();
struct O567_00567B10 {
    D4(a) D4(b) virtual void c0(); virtual void c1();
    virtual void s10(float*, float*);
};
struct C567_00567B10 {
    int p0; O567_00567B10 o;
    float F();
};
#pragma code_seg(".text$00567B10")
float C567_00567B10::F() {
    float a[3], b[3];
    o.s10(a, b);
    float z = b[2] - a[2];
    float y = b[1] - a[1];
    float x = b[0] - a[0];
    float m = (x > y) ? x : y;
    if (m > z) return (x > y) ? x : y;
    return z;
}
#pragma code_seg()
