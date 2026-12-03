struct Rf79_005FB020 { virtual void f0(); virtual void AddRef(); virtual void Release(); };
struct Tg79_005FB020 { virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5(); virtual void t6(); virtual void t7(); virtual void t8(); virtual void t9(); virtual void t10(); virtual void t11(); virtual void t12(); virtual void t13(); virtual void t14(); virtual void t15(); virtual void t16(); virtual void t17(); virtual void t18(); virtual void t19(); virtual void t20(); virtual void t21(); virtual void t22(); virtual void t23(); virtual void t24(); virtual void t25(); virtual void t26(); virtual void t27(); virtual void t28(); virtual void t29(); virtual void t30(); virtual void t31(); virtual void t32(); virtual void t33(); virtual void t34(); virtual void t35(); virtual void t36(); virtual void t37(); virtual void t38(); virtual void t39(); virtual void t40(); virtual void t41(); virtual void t42(); virtual void t43(); virtual void t44(); virtual void t45(); virtual void t46(); virtual void t47(); virtual void t48(); virtual void t49(); virtual void t50(); virtual void t51(); virtual void t52(); virtual void t53(); virtual void t54(); virtual void t55(); virtual void t56(); virtual void t57(); virtual void t58(); virtual void t59(); virtual void t60(); virtual void t61(); virtual void t62(); virtual void t63(); virtual void t64(); virtual void t65(); virtual void t66(); virtual void t67(); virtual void t68(); virtual void t69(); virtual void t70(); virtual void t71(); virtual void t72(); virtual void t73(); virtual void t74(); virtual void t75(); virtual void t76(); virtual void t77(); virtual void t78(); virtual void t79(); virtual void t80(); virtual void t81(); virtual void t82(); virtual void t83(); virtual void t84(); virtual void Set(Rf79_005FB020 *p, int f); };
struct Cur79_005FB020 { int v0; char b4; char pad[15]; Rf79_005FB020 *p14; Tg79_005FB020 *p18; void SetCursor(Rf79_005FB020 *p); };
#pragma code_seg(".text$005FB020")
void Cur79_005FB020::SetCursor(Rf79_005FB020 *p)
{
    if (p != p14) {
        if (p) p->AddRef();
        if (p14) p14->Release();
        p14 = p;
        if (p && b4 && p18) p18->Set(p, 1);
    }
}
#pragma code_seg()
