struct G44A { virtual void v0(); virtual void AddRef(); bool QI(unsigned id, void** pp); };
#pragma code_seg(".text$005C1C10")
bool G44A::QI(unsigned id, void** pp) {
    if (id == 1 || id == 0xFCAB79B4) { *pp = this; AddRef(); return true; }
    *pp = 0; return false;
}
#pragma code_seg()
