//@@block 005D79D0
struct cS3DVector2 { float x, y; };
void __cdecl ClipPolygonToEdge2D(const cS3DVector2*, const cS3DVector2*, const cS3DVector2*, int, cS3DVector2*, int, int*);

#pragma code_seg(".text$005D79D0")
void __cdecl ClipPolygonToPolygon2D(const cS3DVector2* src, int n, const cS3DVector2* clip, int nclip, cS3DVector2* out, int maxOut, int* outN)
{
    cS3DVector2 tmp[40];
    int cnt;
    *outN = n;
    for (int i = 0; i < n; i++) { out[i].x = src[i].x; out[i].y = src[i].y; }
    int prev = nclip - 1;
    for (int j = 0; j < nclip; j++) {
        ClipPolygonToEdge2D(&clip[prev], &clip[j], out, *outN, tmp, 40, &cnt);
        *outN = cnt;
        if (cnt > maxOut) *outN = maxOut;
        for (int k = 0; k < *outN; k++) { out[k].x = tmp[k].x; out[k].y = tmp[k].y; }
        prev = j;
    }
}
#pragma code_seg()





