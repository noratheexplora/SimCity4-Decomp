struct G149Ref_00798220 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G149B1_00798220 { bool Fn_0099bc31(); bool Fn_0099d2fe(); };
struct G149Box_00798220 : G149B1_00798220 {
    char pad[0x12c];
    G149Ref_00798220 *r12c, *r130, *r134, *r138, *r13c, *r140, *r144;
    bool Shutdown();
};
#pragma code_seg(".text$00798220")
bool G149Box_00798220::Shutdown()
{
    if (Fn_0099bc31()) {
    G149Ref_00798220* p;
    p = r12c; if (p) { r12c = 0; p->Release(); }
    p = r130; if (p) { r130 = 0; p->Release(); }
    p = r140; if (p) { r140 = 0; p->Release(); }
    p = r144; if (p) { r144 = 0; p->Release(); }
    p = r138; if (p) { r138 = 0; p->Release(); }
    p = r134; if (p) { r134 = 0; p->Release(); }
    return Fn_0099d2fe();
    }
    return true;
}
#pragma code_seg()
