//@@block 006D58B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct N14Node { N14Node* next; N14Node* prev; int data; };
struct N14Tgt { V16 V16 V4 virtual void SetState(int); };
struct N14Src { V4 V4 V1 V1 virtual float* Get(); };
struct N14Curve { int p[4]; float GetOutputValue(float); };
struct N14Rand { double RandomDoubleUniform(); };
struct N14Obj { char p[0x15]; bool m15; char pp[2]; N14Node* m18; N14Node* m1c; char p2[0xc]; N14Src* m2c; int m30; float m34; N14Curve m38; N14Rand m48;
  N14Tgt* Find(int); void Fire(); void Tick(); };
#pragma code_seg(".text$006D58B0")
void N14Obj::Tick()
{
    double r;
    if (m18->next == m18)
    {
        return;
    }
    float v = *m2c->Get();
    int st;
    if (v <= m34 && !m15)
    {
        st = 2;
        m15 = true;
    }
    else
    {
        if (!(v > m34) || !m15)
        {
            goto skip;
        }
        st = 0;
        m15 = false;
    }
    N14Node* c_7 = m18;
    for (N14Node* n = c_7->next; n != c_7; n = n->next)
    {
        long a_14 = n->data;
        N14Tgt* t = Find(a_14);
        if (t)
        {
            t->SetState(st);
        }
    }
    skip:
    if (m1c->next != m1c)
    {
        r = m38.GetOutputValue(v * 100.0f) * 0.01f;
        if (m48.RandomDoubleUniform() < r)
        {
            Fire();
        }
    }
}
#pragma code_seg()
