//@@block 007C2F80
struct cS3DVector3 { float x, y, z; };
struct cSC4ViewportZ { float ProjectPointToViewportZ(const cS3DVector3&); };
#pragma code_seg(".text$007C2F80")
void FUN_007c2f80(float* out, cSC4ViewportZ* v)
{
    cS3DVector3 p;
    p.x = 0.0f; p.y = 0.0f; p.z = 0.0f;
    float o = v->ProjectPointToViewportZ(p);
    p.x = 1.0f; p.y = 0.0f; p.z = 0.0f;
    float a = v->ProjectPointToViewportZ(p);
    p.x = 0.0f; p.y = 1.0f; p.z = 0.0f;
    float b = v->ProjectPointToViewportZ(p);
    p.x = 0.0f; p.y = 0.0f; p.z = 1.0f;
    float c = v->ProjectPointToViewportZ(p);
    out[0] = a - o;
    out[1] = b - o;
    out[2] = c - o;
    out[3] = o + 1.0f;
}
#pragma code_seg()





