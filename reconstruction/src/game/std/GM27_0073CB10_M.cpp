struct G27V_0073cb10 { void rs(unsigned n, const int &v); };
struct G27C_0073cb10 { char d[0x5c]; int w, h; char e[0xe0-0x64]; short s; short s2; int e4, e8, ec; G27V_0073cb10 vec; void g(); };
#pragma code_seg(".text$0073CB10")
void G27C_0073cb10::g() {
    e8 = w;
    ec = h;
    e4 = 0;
    vec.rs(w * h, 0);
    s = 0;
}
#pragma code_seg()
