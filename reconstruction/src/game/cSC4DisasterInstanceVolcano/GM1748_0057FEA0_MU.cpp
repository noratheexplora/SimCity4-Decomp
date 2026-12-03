#include <list>
struct G1748Q_57FEA0_0057FEA0 { virtual bool QI(unsigned id, void **pp); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5_0057FEA0(); virtual float Get(int a, float b); };
struct G1748B1_57FEA0_0057FEA0 { virtual void d0_0057FEA0(); std::list<G1748Q_57FEA0_0057FEA0 *> l; int pad[3]; };
struct G1748I2_57FEA0_0057FEA0 { virtual float F(int a, float b); };
struct G1748X_57FEA0_0057FEA0 : G1748B1_57FEA0_0057FEA0, G1748I2_57FEA0_0057FEA0 { float F(int a, float b); };
#pragma code_seg(".text$0057FEA0")
float G1748X_57FEA0_0057FEA0::F(int a, float b)
{
    if (!l.empty())
    {
        G1748Q_57FEA0_0057FEA0 *f = l.front();
        G1748Q_57FEA0_0057FEA0 *q = 0;
        f->QI(0x29b5ab88, (void **)&q);
        if (q)
        {
            b = q->Get(a, b);
            if (q) q->Release();
            return b;
        }
    }
    return 0.0f;
}
#pragma code_seg()
