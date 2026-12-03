struct G231Dev_007D3D80_007D3D80 { virtual void v0_007D3D80(); virtual void v1_007D3D80(); virtual void v2_007D3D80(); virtual void v3(); virtual void v4(); virtual void v5_007D3D80(); virtual void v6_007D3D80(); virtual void v7_007D3D80(); virtual void v8_007D3D80(); virtual void v9_007D3D80(); virtual void v10_007D3D80(); virtual void v11_007D3D80(); virtual void v12_007D3D80(); virtual void v13_007D3D80(); virtual void v14_007D3D80(); virtual void v15_007D3D80(); virtual void v16_007D3D80(); virtual void v17_007D3D80(); virtual void v18_007D3D80(); virtual void v19_007D3D80(); virtual void v20_007D3D80(); virtual void v21_007D3D80(); virtual void v22_007D3D80(); virtual void v23_007D3D80(); virtual void v24_007D3D80(); virtual void v25_007D3D80(); virtual void v26_007D3D80(); virtual void v27_007D3D80(); virtual void v28_007D3D80(); virtual void v29_007D3D80(); virtual void v30_007D3D80(); virtual void v31_007D3D80(); virtual void v32_007D3D80(); virtual void v33_007D3D80(); virtual void v34_007D3D80(); virtual void v35_007D3D80(); virtual void v36_007D3D80(); virtual void v37_007D3D80(); virtual void v38_007D3D80(); virtual void v39_007D3D80(); virtual void S40(int on); virtual void S41(float *m); };
struct G231Cam_007D3D80_007D3D80 { float m[16]; G231Cam_007D3D80_007D3D80 *GetM_007FFEF0(); };

struct G231_007D3D80_007D3D80 {
  char pad0[0x30]; G231Dev_007D3D80_007D3D80 *dev; char pad34[8]; G231Cam_007D3D80_007D3D80 *cam;
  char pad40[0x138 - 0x40]; char flag;
  void Upd_007D2D20_007D3D80();
  void SetCamera(G231Cam_007D3D80_007D3D80 *c);
};
#pragma code_seg(".text$007D3D80")
void G231_007D3D80_007D3D80::SetCamera(G231Cam_007D3D80_007D3D80 *c)
{
    cam = c;
    if (c != 0)
    {
        G231Cam_007D3D80_007D3D80 *src = c->GetM_007FFEF0();
        {
            float t[16];
            float m[16];
            for (int i = 0; i < 16; i++)
                m[i] = src->m[i];
            float *d = t;
            float *p = m;
            int j = 4;
            do
            {
                *d++ = p[0];
                *d++ = p[4];
                *d++ = p[8];
                *d++ = p[12];
                p++;
            } while (--j);
            dev->S40(1);
            dev->S41(t);
        }
        dev->S40(0);
        flag = 0;
        Upd_007D2D20_007D3D80();
    }
}
#pragma code_seg()
// submitted: exp-h; model claude-opus-5-5
