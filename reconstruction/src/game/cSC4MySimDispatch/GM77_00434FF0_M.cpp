struct G77_K_00434FF0 { int a, b, c; };
struct G77_V_00434FF0 { int a, b, c, w; };
struct G77_Map_00434FF0 { G77_V_00434FF0 *At(int *key); };
struct G77_00434FF0 { char pad[0x150]; G77_Map_00434FF0 map; bool Set(int id, const G77_K_00434FF0 *k, int w); };
#pragma code_seg(".text$00434FF0")
bool G77_00434FF0::Set(int id, const G77_K_00434FF0 *k, int w){ int key = id; int a = k->a, b = k->b, c = k->c; G77_V_00434FF0 *v = map.At(&key); v->a = a; v->b = b; v->c = c; v->w = w; return true; }
#pragma code_seg()
