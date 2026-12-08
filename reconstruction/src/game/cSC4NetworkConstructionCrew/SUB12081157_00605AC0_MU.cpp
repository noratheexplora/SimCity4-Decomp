struct P2_00605AC0 { int x, y; };
struct G166T_Obj_00605AC0_00605AC0 {
    char pad[0x3c]; P2_00605AC0 *pts;
    char Step(int *x, int *y, int *dx, int *dy, bool *sx, bool *sy, unsigned i);
};
#pragma code_seg(".text$00605AC0")
char G166T_Obj_00605AC0_00605AC0::Step(int *x, int *y, int *dx, int *dy, bool *sx, bool *sy, unsigned i)
{
    char r = 0;
    P2_00605AC0 *p = &pts[i];
    if (*x == p->x && *y == p->y) r = 1;
    else {
        if (*sx) *x = *dx + *x;
        else if (*sy) *y += *dy;
        *sx = *sx == 0;
        *sy = *sy == 0;
    }
    return r;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
