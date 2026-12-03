extern void *G_b0a400, *G_b0a3fc_00596190;
extern "C" void *__cdecl F5e55e0_00596190(unsigned n);
struct Q_00596190 { void f(); void add(void *key, void *obj); };
struct T1_596190_00596190 { unsigned vt; static void *operator new(unsigned n) { return F5e55e0_00596190(n); } T1_596190_00596190() { vt = 0xa9fcc8; } };
struct T2_596190_00596190 { unsigned vt; static void *operator new(unsigned n) { return F5e55e0_00596190(n); } T2_596190_00596190() { vt = 0xa9fcb8; } };
#pragma code_seg(".text$00596190")
void Q_00596190::f() {
    add(G_b0a400, new T1_596190_00596190);
    add(G_b0a3fc_00596190, new T2_596190_00596190);
}
#pragma code_seg()
