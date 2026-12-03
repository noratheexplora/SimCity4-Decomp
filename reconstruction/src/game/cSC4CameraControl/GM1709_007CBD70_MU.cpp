// 007CBD70: FP1 header; Rotate_007CBD70(float, const float&, float) row order y,x,z; w = v*inv; w += pos; *out = w (shares the temp slot)
extern const float g_one_B0DC3C_007CBD70;
struct V2_7CB_007CBD70 { float x, y;  };
struct V3_7CB_007CBD70 {
    float x, y, z;
    V3_7CB_007CBD70() {}
    V3_7CB_007CBD70(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_7CB_007CBD70(const V3_7CB_007CBD70& o) : x(o.x), y(o.y), z(o.z) {}
    V3_7CB_007CBD70& operator=(const V3_7CB_007CBD70& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_7CB_007CBD70 operator*(float s) const { return V3_7CB_007CBD70(x * s, y * s, z * s); }
    V3_7CB_007CBD70 operator+(const V3_7CB_007CBD70 &o) const { return V3_7CB_007CBD70(x + o.x, y + o.y, z + o.z); }
    V3_7CB_007CBD70& operator+=(const V3_7CB_007CBD70& o) { x += o.x; y += o.y; z += o.z; return *this; }
};
struct Xf_7CB_007CBD70 {
    void *vt; float r[3][3]; float t[3]; float scale;
    V3_7CB_007CBD70 R2(float v_x, const float &v_y, float v_z) const
    {
        return V3_7CB_007CBD70(v_y * r[1][0] + v_x * r[0][0] + r[2][0] * v_z,
                      v_y * r[1][1] + v_x * r[0][1] + r[2][1] * v_z,
                      v_y * r[1][2] + v_x * r[0][2] + r[2][2] * v_z);
    }
    V3_7CB_007CBD70 Rotate_007CBD70(const V3_7CB_007CBD70& v) const
    {
        return V3_7CB_007CBD70(v.y * r[1][0] + v.x * r[0][0] + v.z * r[2][0],
                      v.y * r[1][1] + v.x * r[0][1] + v.z * r[2][1],
                      v.y * r[1][2] + v.x * r[0][2] + v.z * r[2][2]);
    }
};
struct Cam_7CB_007CBD70 { Xf_7CB_007CBD70 *ViewXform(); };
struct CamCtl_7CB_007CBD70 {
    char pad[0xc]; Cam_7CB_007CBD70 *cam; V3_7CB_007CBD70 pos;
    void ConvertCameraPlanePointToWorldPoint(const V2_7CB_007CBD70 &p, V3_7CB_007CBD70 *out);
};
#pragma code_seg(".text$007CBD70")
void CamCtl_7CB_007CBD70::ConvertCameraPlanePointToWorldPoint(const V2_7CB_007CBD70 &p, V3_7CB_007CBD70 *out)
{
    V2_7CB_007CBD70 q = p;
    Xf_7CB_007CBD70 *xf = cam->ViewXform();
    V3_7CB_007CBD70 v = xf->R2(q.x, q.y, 0.0f);
    float inv = g_one_B0DC3C_007CBD70 / xf->scale;
    V3_7CB_007CBD70 w = v * inv;
    w += pos;
    *out = w;
}
#pragma code_seg()
