struct cS3DVector3_6439C0 { float x, y, z; cS3DVector3_6439C0() {} cS3DVector3_6439C0(float a, float b, float c) : x(a), y(b), z(c) {} };
struct cS3DVector2_6439C0 { float u, v; };
struct Seg_6439C0 { char pad[0xc]; float top0; float top1; };
class WallBuilder_6439C0 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78();
    virtual void AddQuad(const cS3DVector3_6439C0* pts, const cS3DVector2_6439C0* uvs, const char* tex, unsigned long color);
};
extern const char kWallTexA_6439C0[], kWallTexB_6439C0[], kWallTexC_6439C0[], kWallTexD_6439C0[];
//@@block 006439C0
#pragma code_seg(".text$006439C0")
void __stdcall AddRetainingWall(WallBuilder_6439C0* w, Seg_6439C0* s, const cS3DVector3_6439C0& a, const cS3DVector3_6439C0& b, float h)
{
    cS3DVector3_6439C0 q[4];
    cS3DVector2_6439C0 uv[4];
    q[0].x = a.x;
    q[0].y = a.y - h;
    q[0].z = a.z;
    q[1].x = b.x;
    q[1].y = b.y - h;
    q[2].z = a.z;
    q[1].z = b.z;
    q[2].x = a.x;
    q[3].x = b.x;
    q[2].y = s->top0;
    q[3].z = b.z;
    q[3].y = s->top1;
    if (q[0].x == q[1].x) {
        uv[0].u = q[0].z * 0.0625f;
        uv[0].v = q[0].y * 0.0625f;
        uv[1].u = q[1].z * 0.0625f;
        uv[1].v = q[1].y * 0.0625f;
        uv[2].u = q[2].z * 0.0625f;
        uv[2].v = q[2].y * 0.0625f;
        uv[3].u = q[3].z * 0.0625f;
    } else {
        uv[0].u = q[0].x * 0.0625f;
        uv[0].v = q[0].y * 0.0625f;
        uv[1].u = q[1].x * 0.0625f;
        uv[1].v = q[1].y * 0.0625f;
        uv[2].u = q[2].x * 0.0625f;
        uv[2].v = q[2].y * 0.0625f;
        uv[3].u = q[3].x * 0.0625f;
    }
    uv[3].v = q[3].y * 0.0625f;
    w->AddQuad(q, uv, kWallTexA_6439C0, 0xbb0000);
    w->AddQuad(q, uv, kWallTexB_6439C0, 0xbb0000);
    w->AddQuad(q, uv, kWallTexC_6439C0, 0xbb0000);
    w->AddQuad(q, uv, kWallTexD_6439C0, 0xbb0000);
}
#pragma code_seg()
// submitted: wave29-b; model claude-opus-5-5
// improves: 006439C0
