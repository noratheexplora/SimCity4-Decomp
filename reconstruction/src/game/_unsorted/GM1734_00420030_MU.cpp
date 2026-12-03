struct P121_005EC960_00420030_00420030 { virtual bool QI(unsigned id, void **out); virtual void AddRef(); };
struct S121_005EC960_00420030_00420030 { virtual void s0_00420030_00420030(); };
struct B121_005EC960_00420030_00420030 { bool QIB_005E89C0_00420030_00420030(unsigned id, void **out); };
struct D121_005EC960_00420030_00420030 : P121_005EC960_00420030_00420030, S121_005EC960_00420030_00420030, B121_005EC960_00420030_00420030 {
    bool QI(unsigned id, void **out);
};
#pragma code_seg(".text$00420030")
bool D121_005EC960_00420030_00420030::QI(unsigned id, void **out)
{
    if (id == 0x22e85d8e) {
        *out = (P121_005EC960_00420030_00420030 *)this; AddRef(); return true;
    }
    if (id == 0x452294aa) {
        *out = (S121_005EC960_00420030_00420030 *)this; AddRef(); return true;
    }
    if (id == 0x1) {
        *out = (P121_005EC960_00420030_00420030 *)this; AddRef(); return true;
    }
    return false;
}
