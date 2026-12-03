struct V3_331_007D7420 { float x, y, z; };
struct Z331_007D7420 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void P(V3_331_007D7420 *, int, int, int); void F(int a, int b, int c); };
#pragma code_seg(".text$007D7420")
void Z331_007D7420::F(int a, int b, int c) { V3_331_007D7420 t; t.x = 0; t.y = 1.0f; t.z = 0; P(&t, a, b, c); }
#pragma code_seg()
