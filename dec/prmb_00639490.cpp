//@@block 00639490
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Terr { V4 V4 V4 virtual float H(int); };
struct E12 { int a, b, type; };
struct Pt { int x, z; };
struct Span { float prev; int p4; int first; int last; int _pad_prm[4]; };
struct SpanVec { void push_back(Span*); };
struct Tool {
  V16 V16 V16 V4 V4 V4 V1 V1
  virtual char vf8();
  char p4[0x40];
  Terr* m44;
  char p48[0x54 - 0x48];
  E12* m54;
  char p58[0x60 - 0x58];
  Pt* m60;
  char p64[0x74 - 0x64];
  int m74;
  char p78[4];
  int m7c;
  char p80[0xe4 - 0x80];
  SpanVec me4;
  char pe5[0x23c - 0xe5];
  float m23c;
  char p240[0x248 - 0x240];
  int m248;
  char p24c[4];
  int m250[8];
  int m270[8];
  char FindSpan(Span*);
  void IdentifyTunnelCells(int* pn);
};
#pragma code_seg(".text$00639490")
void Tool::IdentifyTunnelCells(int* pn)
{
    int bb;
    if (vf8())
    {
        int* c_5 = pn;
        {
            if ((*c_5) >= 4)
            {
                volatile int dir = m7c;
                {
                    int i = 0;
                    if (0 < (*c_5))
                    {
                        int* volatile pt = &m54->type;
                        do
                        {
                            pt += 3;
                            if (*pt == 0)
                            {
                                break;
                            }
                            else
                            {
                                i++;
                                int* volatile c_162 = pt;
                            }
                        }
                        while (i < (*c_5));
                    }
                    if (i < (*c_5))
                    {
                        E12* e = &m54[i];
                        Pt* p0 = &m60[e->a];
                        int w0 = m248;
                        int a = p0->z * w0 + p0->x;
                        int v[4];
                        v[0] = m250[dir] + a;
                        unsigned r0 = m270[dir];
                        v[1] = a + r0;
                        Pt* p1 = &m60[(e->b)];
                        int b = p1->z * w0 + p1->x;
                        v[2] = m250[dir] + b;
                        i++;
                        v[3] = r0 + b;
                        int a_245 = v[1];
                        if (i < *c_5)
                        {
                            Terr* t = m44;
                            int off = i * 12;
                            float h = (t->H(v[0]) + t->H(a_245) + t->H(v[2]) + t->H(v[3])) * 0.25f;
                            do
                            {
                                E12* q = (E12*)((char*)(*(E12* volatile*)&m54) + off);
                                if (q->type == 0 && q[-1].type == 0 && (off < 0x18 || q[-2].type == 0) && i < m74)
                                {
                                    Pt* pa = &m60[((E12*)((char*)m54 + off))->a];
                                    int wb = ((E12*)((char*)m54 + off))->b;
                                    int aa = pa->z * m248 + pa->x;
                                    int t0 = m250[dir];
                                    v[0] = t0 + aa;
                                    int r1 = m270[dir];
                                    v[1] = aa + r1;
                                    v[2] = t0 + bb;
                                    Pt* pb = &m60[wb];
                                    Terr* tt = m44;
                                    bb = pb->z * m248 + pb->x;
                                    float prev = h;
                                    tt = tt;
                                    if (((tt->H((bb + r1)) + tt->H(v[0]) + tt->H(v[1]) + tt->H(v[2])) * 0.25f) - prev > m23c && off > 0xc)
                                    {
                                        Span sp;
                                        sp.first = i - 1;
                                        sp.prev = prev;
                                        if (FindSpan(&sp))
                                        {
                                            int last = sp.last;
                                            if (last - sp.first >= 4)
                                            {
                                                Span* volatile a_4 = &sp;
                                                me4.push_back(a_4);
                                                m54[sp.first].type = 2;
                                                m54[last].type = 2;
                                                for (int j = sp.first + 1; j < last; j++)
                                                {
                                                    m54[j].type = 3;
                                                }
                                            }
                                        }
                                    }
                                }
                                i++;
                                off += 12;
                            }
                            while (i < *c_5);
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()
