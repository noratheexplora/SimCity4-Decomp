//@@block 00735820
struct A_R_00735820 { void FUN_004664a0(); void FUN_008090e0(); };
struct A_Ref_00735820 { virtual void q0_00735820(); virtual void AddRef(); virtual void Release(); };
struct A_Q_00735820 { int a, b, c, d; };
struct A_Obj_00735820 {
    int a; int b; char c; short d; A_Q_00735820 q;
    int i1c, i20, i24, i28, i2c, i30, i34, i38, i3c, i40, i44, i48, i4c, i50, i54, i58, i5c, i60, i64, i68, i6c, i70, i74, i78, i7c, i80, i84, i88, i8c, i90, i94, i98, i9c, ia0, ia4, ia8;
    A_R_00735820* rac; A_Ref_00735820* rb0;
    A_Obj_00735820& operator=(const A_Obj_00735820& o);
};
#pragma code_seg(".text$00735820")
A_Obj_00735820& A_Obj_00735820::operator=(const A_Obj_00735820& o)
{
    a = o.a; b = o.b; c = o.c; d = o.d; q = o.q;
    i1c = o.i1c;
    i20 = o.i20;
    i24 = o.i24;
    i28 = o.i28;
    i2c = o.i2c;
    i30 = o.i30;
    i34 = o.i34;
    i38 = o.i38;
    i3c = o.i3c;
    i40 = o.i40;
    i44 = o.i44;
    i48 = o.i48;
    i4c = o.i4c;
    i50 = o.i50;
    i54 = o.i54;
    i58 = o.i58;
    i5c = o.i5c;
    i60 = o.i60;
    i64 = o.i64;
    i68 = o.i68;
    i6c = o.i6c;
    i70 = o.i70;
    i74 = o.i74;
    i78 = o.i78;
    i7c = o.i7c;
    i80 = o.i80;
    i84 = o.i84;
    i88 = o.i88;
    i8c = o.i8c;
    i90 = o.i90;
    i94 = o.i94;
    i98 = o.i98;
    i9c = o.i9c;
    ia0 = o.ia0;
    ia4 = o.ia4;
    ia8 = o.ia8;
    if (&o.rac != &rac) {
        A_R_00735820* n = o.rac;
        if (n != rac) {
            A_R_00735820* old = rac;
            if (n) n->FUN_004664a0();
            rac = n;
            if (old) old->FUN_008090e0();
        }
    }
    if (&o.rb0 != &rb0) {
        A_Ref_00735820* n = o.rb0;
        if (n != rb0) {
            A_Ref_00735820* old = rb0;
            if (n) n->AddRef();
            rb0 = n;
            if (old) old->Release();
        }
    }
    return *this;
}
#pragma code_seg()
