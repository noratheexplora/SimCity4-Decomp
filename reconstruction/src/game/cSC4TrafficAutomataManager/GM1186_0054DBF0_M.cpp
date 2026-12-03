//@@block 0054DBF0
struct O236_0054DBF0 { virtual void d0(); virtual void d1(); virtual void Rel(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void V9(int a); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual bool V31(int a); };
struct M236_0054DBF0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void V7(O236_0054DBF0 *o); virtual void V8(O236_0054DBF0 *o, int a); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual O236_0054DBF0 *V17(O236_0054DBF0 *o, unsigned a2, unsigned a3, unsigned a4, unsigned a5); virtual void d18(); virtual void d19(); virtual bool V20(unsigned a, unsigned *out); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual O236_0054DBF0 *V25(unsigned a, int z, unsigned x, unsigned y); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual O236_0054DBF0 *V46(unsigned a1, unsigned a4, void *vec, O236_0054DBF0 *p, unsigned a7); 
 char pad[0x4c-4]; char f4c;
 O236_0054DBF0 *Make(unsigned a1, unsigned a2, unsigned a3, unsigned a4, unsigned a5, unsigned *v, unsigned a7); };
struct V236_0054DBF0 { unsigned x, y, z; };
#pragma code_seg(".text$0054DBF0")
O236_0054DBF0 *M236_0054DBF0::Make(unsigned a1, unsigned a2, unsigned a3, unsigned a4, unsigned a5, unsigned *v, unsigned a7)
{
    V236_0054DBF0 vec;
    vec.x = v[0];
    vec.y = v[1];
    vec.z = v[2];
    unsigned out[4];
    O236_0054DBF0 *p = 0;
    if (0 == vec.z)
    {
        if (V20(a2, out))
        {
            p = V25(a1, 0, out[0], out[1]);
            if (p)
            {
                vec.x = ((unsigned *)p)[4];
                vec.y = ((unsigned *)p)[5];
                vec.z = ((unsigned *)p)[6];
            }
        }
    }
    O236_0054DBF0 *q = V46(a1, a4, &vec, p, a7);
    if (q)
    {
        V7(q);
        O236_0054DBF0 *r = V17(q, a2, a3, a4, a5);
        q->Rel();
        if (!r)
        {
            V8(q, 1);
        }
        else if (f4c == 0)
        {
            if (!q->V31(0x80))
            {
                r->V9(0);
            }
        }
        q = r;
    }
    return q;
}
#pragma code_seg()


