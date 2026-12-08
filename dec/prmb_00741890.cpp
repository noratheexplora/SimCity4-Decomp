template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G99h_Tri { char pad[0x22]; unsigned char lo:6; unsigned char hid:1; unsigned char hi:1; char pad2[0x24 - 0x23]; };
struct G99i_Obj { void Update(unsigned z, unsigned x); };
struct G99j_00741890 {
  char p0[0x28]; unsigned w; unsigned h; char p1[0x38 - 0x30]; W_prmw<unsigned> stride; char p2[0x6c - 0x3c]; G99h_Tri *tris;
  char p3[0xe8 - 0x70]; G99i_Obj *obj; bool dirty;
  void HideOddTriangle(unsigned x, unsigned z, bool hide); };
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00741890")
void G99j_00741890::HideOddTriangle(unsigned x, unsigned z, bool hide)
{
    if (x < w && z < h)
    {
        G99h_Tri * c_362 = tris;
        {
            G99h_Tri *t = &tris[z * stride + x];
            if (hide)
            {
                t->hid = 1;
            }
            else
            {
                int a_371 = t->hid;
                *W_addr(a_371) = 0;
            }
        }
        if (dirty)
        {
            obj->Update(z, x);
        }
    }
}
#pragma code_seg()
