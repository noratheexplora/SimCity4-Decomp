//@@block 004E8380
struct FRect { float x0, y0, x1, y1; bool Intersect(const FRect& a, const FRect& b); };
#pragma code_seg(".text$004E8380")
bool FRect::Intersect(const FRect& a, const FRect& b)
{
    if (a.x1 < b.x0 || a.x0 > b.x1 || a.y1 < b.y0 || a.y0 > b.y1) {
        y1 = 0.0f; y0 = 0.0f; x1 = 0.0f; x0 = 0.0f;
        return false;
    }
    x0 = a.x0 > b.x0 ? a.x0 : b.x0;
    y0 = a.y0 > b.y0 ? a.y0 : b.y0;
    x1 = a.x1 < b.x1 ? a.x1 : b.x1;
    y1 = a.y1 < b.y1 ? a.y1 : b.y1;
    return true;
}
#pragma code_seg()



