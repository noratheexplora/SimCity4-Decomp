template<int N> struct Idx_72AAC0_0072AAC0 {};
template<int N> struct Fill_72AAC0_0072AAC0 : Fill_72AAC0_0072AAC0<N-1> { virtual void f(Idx_72AAC0_0072AAC0<N>) = 0; };
template<> struct Fill_72AAC0_0072AAC0<0> { virtual void f(Idx_72AAC0_0072AAC0<0>) = 0; };
struct Cell_72AAC0_0072AAC0 : Fill_72AAC0_0072AAC0<11> { virtual unsigned Flags() = 0; virtual void g0_0072AAC0() = 0; virtual void g1_0072AAC0() = 0; virtual void g2_0072AAC0() = 0; virtual void Act() = 0; };
struct View_72AAC0_0072AAC0 : Fill_72AAC0_0072AAC0<12> { virtual void At(float x, float z) = 0; };
struct Row_72AAC0_0072AAC0 { Cell_72AAC0_0072AAC0 **cells; int a, b; };
struct Grid_72AAC0_0072AAC0 {
    char pad[0x30];
    View_72AAC0_0072AAC0 *view;
    char pad34[0x50 - 0x34];
    Row_72AAC0_0072AAC0 *rows;
    void Click(int x, int z, bool *hit);
};
#pragma code_seg(".text$0072AAC0")
void Grid_72AAC0_0072AAC0::Click(int x, int z, bool *hit)
{
    Cell_72AAC0_0072AAC0 *c = rows[x].cells[z];
    if (c && (c->Flags() & 1)) {
        if (hit)
            *hit = true;
        c->Act();
        return;
    }
    if (hit)
        *hit = false;
    view->At(((float)x + 0.5f) * 16.0f, ((float)z + 0.5f) * 16.0f);
}
#pragma code_seg()
