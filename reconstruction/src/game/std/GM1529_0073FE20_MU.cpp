//@@block 0073FE20
extern float DAT_00b4b3ec_0073FE20;
struct TW73_0073FE20 {
    float a; float b; int c, d; float e, f, g; float h; bool i;
    TW73_0073FE20() : a(-1.0f), b(0.0f), e(DAT_00b4b3ec_0073FE20), f(DAT_00b4b3ec_0073FE20), g(DAT_00b4b3ec_0073FE20), h(0.0f), i(false) {}
};
struct V73_0073FE20 { TW73_0073FE20* b; TW73_0073FE20* e; TW73_0073FE20* c; void resize(unsigned n, const TW73_0073FE20& x); void resize(unsigned n); };
#pragma code_seg(".text$0073FE20")
void V73_0073FE20::resize(unsigned n)
{
    resize(n, TW73_0073FE20());
}
#pragma code_seg()

