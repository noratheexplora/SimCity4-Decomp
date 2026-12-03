struct S70_005DA580 { int a, b, c; };
struct O70_005DA580 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void V12(int v); };
O70_005DA580 *__cdecl Op70_005DA580(O70_005DA580 *o, const S70_005DA580 *s);
#pragma code_seg(".text$005DA580")
O70_005DA580 *__cdecl Op70_005DA580(O70_005DA580 *o, const S70_005DA580 *s)
{
    o->V12(s->a);
    o->V12(s->b);
    o->V12(s->c);
    return o;
}
#pragma code_seg()
