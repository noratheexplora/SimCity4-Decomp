struct N279_0072C180 { char pad[0x14]; int v; char b0, b1; };
struct M279_0072C180 { N279_0072C180 *header; void Find(N279_0072C180 **out, int *key); };
struct T279_0072C180 {
  char pad[0xf0];
  M279_0072C180 m;
  void Get(int *k, int *o1, char *o2, char *o3);
};
#pragma code_seg(".text$0072C180")
void T279_0072C180::Get(int *k, int *o1, char *o2, char *o3)
{
  int key = ((k[0] * 0x10 + k[1]) * 0x10 + k[2]) * 0x10 + k[3];
  N279_0072C180 *it;
  m.Find(&it, &key);
  if (it == m.header) {
    key = 0;
    m.Find(&it, &key);
  }
  *o1 = it->v;
  *o2 = it->b0;
  *o3 = it->b1;
}
#pragma code_seg()
