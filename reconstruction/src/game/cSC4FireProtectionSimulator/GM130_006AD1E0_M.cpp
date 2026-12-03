struct G130R_006AD1E0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G130O_006AD1E0 : G130R_006AD1E0 { void Fin_006AC860(); };
struct G130S_006AD1E0 { void Clr_006F56F0(); };
struct G130C_006AD1E0 {
    char pad0[8];
    G130S_006AD1E0 sub;
    char pad1[0x7c - 9];
    G130R_006AD1E0 *r7c;
    char pad2[0xc0 - 0x80];
    char flag;
    char pad3[0xcc - 0xc1];
    G130R_006AD1E0 *rcc;
    G130O_006AD1E0 *rd0;
    bool Shut_006AD1E0();
};
#pragma code_seg(".text$006AD1E0")
bool G130C_006AD1E0::Shut_006AD1E0()
{
    if (flag) {
        flag = 0;
        if (rd0) {
            rd0->Fin_006AC860();
            if (rd0) {
                G130O_006AD1E0 *t = rd0;
                rd0 = 0;
                t->Release();
            }
        }
        sub.Clr_006F56F0();
        if (rcc) {
            rcc->Release();
            rcc = 0;
        }
        if (r7c) {
            r7c->Release();
            r7c = 0;
        }
    }
    return true;
}
#pragma code_seg()
