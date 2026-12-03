struct G190_Y_004E3F00;
struct G190_X_004E3F00;
struct G190_Y_004E3F00 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v20();
  virtual void v21();
  virtual bool Y(int);
};
struct G190_X_004E3F00 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual G190_Y_004E3F00* M3();
};
struct G190_O_004E3F00 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual void v33();
  virtual void v34();
  virtual void v35();
  virtual void v36();
  virtual void v37();
  virtual void v38();
  virtual void v39();
  virtual void v40();
  virtual void v41();
  virtual void v42();
  virtual void v43();
  virtual void v44();
  virtual void v45();
  virtual void v46();
  virtual void v47();
  virtual G190_X_004E3F00* S48();
};
struct G190_M_004E3F00 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual G190_O_004E3F00* Find(int,int,int);
};
extern G190_M_004E3F00* DAT_00b43d08;
struct G190_S_004E3F00 {
  int f0, a, b; char val;
  char F(int x, int y);
};
#pragma code_seg(".text$004E3F00")
char G190_S_004E3F00::F(int x, int y)
{
  if (x == a && y == b) return val;
  G190_O_004E3F00* o = DAT_00b43d08->Find(x, y, 0);
  if (o) {
    G190_X_004E3F00* p = o->S48();
    if (p) {
      G190_Y_004E3F00* q = p->M3();
      if (q->Y(0x1702)) {
        a = x; b = y; val = 1;
        return 1;
      }
    }
  }
  a = x; b = y; val = 0;
  return 0;
}
#pragma code_seg()
