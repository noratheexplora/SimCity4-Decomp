struct GM23X_00418840 { virtual void q0(); virtual void q1(); virtual void Rel(); void F41d830(); };
struct GM23T_00418840 { char p[0x5c]; GM23X_00418840 *x; void F(); };
#pragma code_seg(".text$00418840")
void GM23T_00418840::F()
{
    if (x) {
        x->F41d830();
        if (x) {
            GM23X_00418840 *t = x;
            x = 0;
            t->Rel();
        }
    }
}
#pragma code_seg()
