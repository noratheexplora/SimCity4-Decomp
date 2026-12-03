extern float DAT_00aa8a74;
struct R_0065E6A0 { float x, y; bool Clamp(const R_0065E6A0 *o, char *f); };
#pragma code_seg(".text$0065E6A0")
bool R_0065E6A0::Clamp(const R_0065E6A0 *o, char *f)
{
    *f = 0;
    if (x < o->x) { x = o->x; *f = 1; }
    if (y > o->y) { y = o->y; *f = 1; }
    if (y < x) {
        if (x - y <= DAT_00aa8a74) {
            y = x;
        } else {
            return false;
        }
    }
    return true;
}
#pragma code_seg()

