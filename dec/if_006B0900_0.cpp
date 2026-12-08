struct G150Sv_006B0900 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual int Get(int a, int b); };
struct G150M_006B0900 { int Find(int* out, int* key); };
extern char DAT_00b49050[];
extern const float DAT_00a81054;
struct G150T_006B0900 {
    char pad[0x18];
    G150Sv_006B0900* f18;
    int Sub(int a, int b, char c);
    float F(int key, int a, int b);
};
#pragma code_seg(".text$006B0900")
float G150T_006B0900::F(int key, int a, int b)
{
    unsigned char *c_654;
    long k;
    unsigned char *c_1011;
    G150Sv_006B0900 *c_1134;
    int *c_736;
    {
        unsigned char *c_980;
        int it;
        unsigned char *e;
        {
            unsigned char *c_1208;
            {
                {
                    unsigned char *c_573;
                    {
                        {
                            {
                                {
                                    {
                                        int* a_1299 = ((&key));
                                        {
                                            ((G150M_006B0900*)DAT_00b49050)->Find((((&it))), a_1299);
                                        }
                                    }
                                }
                                if (!(it == *(int*)DAT_00b49050))
                                {
                                    {
                                        unsigned char * c_582 = c_1208;
                                        c_980 = c_582;
                                        {
                                            c_1208 = e;
                                        }
                                    }
                                    c_654 = c_980;
                                    unsigned char* c_1561 = e;
                                    c_1011 = c_1561;
                                    e = *(unsigned char**)(it + 0x14);
                                    {
                                        key = (*(G150Sv_006B0900* *)&f18)->Get(a, b);
                                        c_1134 = f18;
                                    }
                                    {
                                        {
                                            unsigned char* c_1343 = e;
                                            c_573 = c_1343;
                                        }
                                        k = Sub(a, b, c_573[0xc]);
                                    }
                                    a = (int)(c_736);
                                    key = *(unsigned char*)((k + 5) * 16 + a + (int)e);
                                    c_736 = *(int* volatile*)&key;
                                    return key * 0.003921569f;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return DAT_00a81054;
}
#pragma code_seg()
