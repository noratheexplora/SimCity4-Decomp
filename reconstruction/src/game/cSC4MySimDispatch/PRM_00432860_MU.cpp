//@@block 00432860
struct G325N_00432860_00432860 { virtual void Release0_00432860(); virtual void Release1_00432860(); virtual void Release(); virtual void v3();virtual void v4();virtual void v5_00432860();virtual void v6_00432860();virtual void v7_00432860();virtual void v8_00432860();virtual void v9_00432860();virtual void v10_00432860();virtual void v11_00432860();virtual void v12_00432860();virtual void v13_00432860();virtual void v14_00432860();virtual void v15_00432860();virtual void v16_00432860();virtual void v17_00432860();virtual void v18_00432860(); virtual bool Fn(int a); int pad[7]; int f20; };
struct G325U_00432860_00432860 { virtual bool QI(unsigned iid, G325N_00432860_00432860 **out); };
struct G325M_00432860_00432860 {
  char pad[0x118]; G325U_00432860_00432860 *u118; char pad2[0x34]; char map[1];
  char Find_006C0030(G325N_00432860_00432860 **out, const int *key);
  bool F(int key, int v, bool b);
};
#pragma code_seg(".text$00432860")
bool G325M_00432860_00432860::F(int key, int v, bool b)
{
    G325U_00432860_00432860 *c_5;
    G325N_00432860_00432860 *c_106;
    {
        G325N_00432860_00432860 *n;
        {
            int k = key;
            {
                const int * a_107 = (&k);
                {
                    G325N_00432860_00432860 ** a_150 = &n;
                    ((G325M_00432860_00432860*)((char*)this + 0x150))->Find_006C0030(a_150, a_107);
                }
            }
        }
        if (n != *(G325N_00432860_00432860 **)((char*)this + 0x150))
        {
            n->f20 = v;
            if (!b)
            {
                return 1;
            }
            G325N_00432860_00432860 *o = 0;
            if (u118)
            {
                {
                    c_5 = u118;
                    {
                        G325N_00432860_00432860 ** a_71 = &o;
                        if (c_5->QI(0xa9b40f05, a_71))
                        {
                            b = (bool)(o->Fn(v));
                            {
                                c_106 = o;
                                if (c_106)
                                {
                                    c_106->Release();
                                }
                            }
                            return b;
                        }
                    }
                }
                if (o)
                {
                    G325N_00432860_00432860 * c_72 = o;
                    c_72->Release();
                }
            }
            return 1;
        }
    }
    return 0;
}
#pragma code_seg()
