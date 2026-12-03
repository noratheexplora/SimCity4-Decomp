extern float DAT_00aa8a74;
struct R_00635FA0 { float x, y; bool Clamp(const R_00635FA0 *o); };
#pragma code_seg(".text$00635FA0")
bool R_00635FA0::Clamp(const R_00635FA0 *o)
{
    if (x < o->x) x = o->x;
    if (y > o->y) y = o->y;
    if (y < x) {
        if (x - y <= DAT_00aa8a74) {
            y = x;
            return true;
        }
        return false;
    }
    return true;
}
#pragma code_seg()
