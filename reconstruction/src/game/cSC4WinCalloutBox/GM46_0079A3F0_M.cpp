struct G46Z_0079A3F0_Item { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual int V8(); };
struct G46Z_0079A3F0_Ent { G46Z_0079A3F0_Item *p; };
struct G46Z_0079A3F0_Pp { G46Z_0079A3F0_Item *p; };
struct G46Z_0079A3F0 {
  char pad[0xdc];
  G46Z_0079A3F0_Item **first, **last;
  G46Z_0079A3F0_Item *Find(int id);
};
#pragma code_seg(".text$0079A3F0")
G46Z_0079A3F0_Item *G46Z_0079A3F0::Find(int id) {
  G46Z_0079A3F0_Item **e = last;
  for (G46Z_0079A3F0_Item **it = first; it != e; ++it) {
    if ((*it)->V8() == id) return *it;
  }
  return 0;
}
#pragma code_seg()
