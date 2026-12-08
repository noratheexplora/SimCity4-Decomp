struct G167It_476520 { int *node; int x; };
struct G167R2_476520 { int a, b, c; int *d; };
struct G167Mp_476520 { void Find(G167It_476520 *out, int *key); };
struct G167Sub_476520 { void Lk(G167R2_476520 *out, int p3, int p4, int z); };
struct G167Str_476520 { void Cp(int s); };
struct G167H_476520 { char pad[0xc]; G167Mp_476520 map; int endn; };
struct G167X_476520 : G167H_476520 {
    unsigned char Ins(int k, int p3, int p4, int p5);
};
struct G167Ins_476520 { unsigned Do(int k, G167It_476520 *i, G167It_476520 *j, int p5); };
#pragma code_seg(".text$00476520")
unsigned char G167X_476520::Ins(int k, int p3, int p4, int p5)
{
    int *c_24;
    {
        G167It_476520 it;
        ((G167Mp_476520 *)&map)->Find(&it, &k);
        {
            G167R2_476520 r;
            {
                int * c_843 = c_24;
                c_24 = *(int * volatile*)&it.node;
                if ((int)it.node == *(int *)&map)
                {
                    return 0;
                }
                ((G167Sub_476520 *)((char *)c_843 + 0x14))->Lk(&r, p3, p4, 0);
            }
            if (r.a == *r.d)
            {
                return 0;
            }
        }
        G167It_476520 e2;
        ((G167Str_476520 *)&e2)->Cp(p4);
        ((G167Str_476520 *)&it)->Cp(p3);
        G167It_476520 c_830 = e2;
        return ((G167Ins_476520 *)0)->Do(k, &e2, &it, p5);
    }
}
#pragma code_seg()
