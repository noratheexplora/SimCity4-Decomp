//@@block 005B3CF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Q15_005B3CF0 { V4 V4 V1 V1 V1 virtual void A(char*); V1 V1 V1 virtual char* Next(); virtual void B(char*); };
struct Src15_005B3CF0 { char pad[0x88]; float* val; };
struct T15_005B3CF0 {
    int x0; Q15_005B3CF0 q; char p8[0x10]; int last; char p1c[8]; Src15_005B3CF0* src; char p28[0x120 - 0x28];
    double acc; unsigned cnt; int p12c; double rate;
    void F(float dt);
};
#pragma code_seg(".text$005B3CF0")
void T15_005B3CF0::F(float dt)
{
    double v = dt * rate + acc;
    acc = v;
    if (!(v <= (double)cnt))
    {
        dt = (float)(*src->val);
        float t = (dt + 0.5f) + 12582912.0f;
        int i = *(int*)&t - 0x4b400000;
        int j = i - 1;
        if (dt == (float)j)
        {
            i = j;
        }
        int n = i - last;
        if (n)
        {
            {
                Q15_005B3CF0 *pq = &q;
                int k_2 = n;
                do
                {
                    char* p = pq->Next();
                    if (p)
                    {
                        if (*p)
                        {
                            pq->A(p);
                        }
                        else
                        {
                            pq->B(p);
                        }
                    }
                }
                while (--k_2);
            }
        }
    }
}
#pragma code_seg()


