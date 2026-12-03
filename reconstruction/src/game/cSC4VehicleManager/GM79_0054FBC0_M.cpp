struct Rf79_0054FBC0 { virtual void f0(); virtual void AddRef(); virtual void Release(); };
struct It79_0054FBC0 { virtual void i0(); virtual void i1(); virtual void i2(); virtual void i3(); virtual void i4(); virtual void i5(); virtual void i6(); virtual void i7(); virtual void i8(); virtual void i9(); virtual void i10(); virtual void i11(); virtual void i12(); virtual void i13(); virtual void i14(); virtual void i15(); virtual void i16(); virtual void i17(); virtual void i18(); virtual void i19(); virtual void i20(); virtual void i21(); virtual void i22(); virtual void i23(); virtual void i24(); virtual void i25(); virtual void i26(); virtual void i27(); virtual void i28(); virtual void i29(); virtual void i30(); virtual void i31(); virtual void i32(); virtual void i33(); virtual void i34(); virtual void i35(); virtual void i36(); virtual void i37(); virtual void i38(); virtual void i39(); virtual void i40(); virtual void i41(); virtual void i42(); virtual void i43(); virtual void i44(); virtual void i45(); virtual void i46(); virtual void i47(); virtual void i48(); virtual void i49(); virtual void i50(); virtual void i51(); virtual void i52(); virtual void i53(); virtual void i54(); virtual void i55(); virtual void i56(); virtual void i57(); virtual void i58(); virtual void i59(); virtual void i60(); virtual void i61(); virtual void i62(); virtual void i63(); virtual void i64(); virtual void i65(); virtual void i66(); virtual void i67(); virtual void i68(); virtual void i69(); virtual void i70(); virtual void i71(); virtual void i72(); virtual void i73(); virtual void i74(); virtual void i75(); virtual void i76(); virtual void i77(); virtual void i78(); virtual void i79(); virtual void i80(); virtual void i81(); virtual void i82(); virtual void i83(); virtual void i84(); virtual void i85(); virtual void i86(); virtual void i87(); virtual void i88(); virtual void i89(); virtual void i90(); virtual void i91(); virtual void i92(); virtual void i93(); virtual void i94(); virtual void i95(); virtual void i96(); virtual void i97(); virtual void i98(); virtual void i99(); virtual void i100(); virtual void i101(); virtual void i102(); virtual void i103(); virtual void i104(); virtual void i105(); virtual void i106(); virtual void i107(); virtual void i108(); virtual void i109(); virtual void i110(); virtual void i111(); virtual void i112(); virtual void i113(); virtual void i114(); virtual void i115(); virtual void i116(); virtual void i117(); virtual void i118(); virtual void i119(); virtual void i120(); virtual void i121(); virtual void i122(); virtual void i123(); virtual void i124(); virtual void i125(); virtual void i126(); virtual void i127(); virtual void i128(); virtual void i129(); virtual void i130(); virtual void i131(); virtual void i132(); virtual void i133(); virtual void i134(); virtual void i135(); virtual void i136(); virtual void i137(); virtual void i138(); virtual void i139(); virtual void i140(); virtual void i141(); virtual void i142(); virtual void i143(); virtual void i144(); virtual void i145(); virtual void i146(); virtual void i147(); virtual Rf79_0054FBC0 *Cur(); char pad[0xb0 - 4]; Rf79_0054FBC0 *m; };
struct Nd79_0054FBC0 { Nd79_0054FBC0 *next; Nd79_0054FBC0 *prev; It79_0054FBC0 *val; };
struct Vm79_0054FBC0 { char p[0x44]; Nd79_0054FBC0 *head; void Fn(Rf79_0054FBC0 *x); };
#pragma code_seg(".text$0054FBC0")
void Vm79_0054FBC0::Fn(Rf79_0054FBC0 *x)
{
    for (Nd79_0054FBC0 *n = head->next; n != head; n = n->next) {
        It79_0054FBC0 *it = n->val;
        if (it->m == x) {
            Rf79_0054FBC0 *c = it->Cur();
            Rf79_0054FBC0 *old = it->m;
            if (c != old) {
                if (c) c->AddRef();
                it->m = c;
                if (old) old->Release();
            }
        }
    }
}
#pragma code_seg()
