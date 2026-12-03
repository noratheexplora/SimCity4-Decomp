struct G171_E_005B84C0 { void *p; int a, b; float f; };
struct G171_V_005B84C0 { G171_E_005B84C0 *b, *e; };
struct G171_O_005B84C0 { char pad[0x1cc]; G171_V_005B84C0 v; };
extern const float DAT_00a81054;
struct G171_T_005B84C0 {
  char pad[0x24]; G171_O_005B84C0 *o;
  void Call(void *p, char *m);
  void Run(char *m);
};
#pragma code_seg(".text$005B84C0")
void G171_T_005B84C0::Run(char *m)
{
  G171_V_005B84C0 *v = &o->v;
  if (*m) {
    int n = (int)(v->e - v->b);
    for (int i = 0; i < n; i++) {
      if (v->b[i].f != DAT_00a81054) return;
      Call(v->b[i].p, m + 0xc);
    }
  }
}
#pragma code_seg()
