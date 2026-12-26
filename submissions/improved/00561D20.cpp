struct V3 { float x, y, z; };
struct V2 { float x, z; };
struct cISC4City {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32();
    virtual void* GetLotManager();          // +0x84
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61();
    virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73();
    virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81();
    virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85();
    virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
    virtual void v90(); virtual void v91(); virtual void v92();
    virtual void* CellCountX();          // +0x174
    virtual void* CellCountZ();          // +0x178
};
extern cISC4City* g_world_b43cec;
char __cdecl CellBlocked(int x, int z, void* a, void* b, void* c, float px, float pz);

inline int FloorCell(float v)
{
    float f = v * 0.0625f;
    float t = (f - 0.5f) + 12582912.0f;
    int n = *(int*)&t - 0x4b400000;
    if (f == (float)(n + 1))
        n = n + 1;
    return n;
}

struct cSC4Vehicle {
    bool GetPlayerDriveLotIntersection(const V3* from, const V3* to, V2* hit, V2* normal);
};

#pragma code_seg(".text$00561D20")
bool cSC4Vehicle::GetPlayerDriveLotIntersection(const V3* from, const V3* to, V2* hit, V2* normal)
{
    void* a = g_world_b43cec->GetLotManager();
    void* b = g_world_b43cec->CellCountX();
    void* c = g_world_b43cec->CellCountZ();
    bool result = false;
    int x0 = FloorCell(from->x);
    int z0 = FloorCell(from->z);
    int x1 = FloorCell(to->x);
    int z1 = FloorCell(to->z);
    if (x0 == x1 && z0 == z1)
        return false;
    if (!CellBlocked(x0, z0, a, b, c, from->x, from->z))
        return false;
    if (CellBlocked(x1, z1, a, b, c, to->x, to->z))
        return false;
    int sx = 1, ox = 0, sz = 1, oz = 0;
    int x = x0;   // the walk has its own position: the original keeps z0 and z in different places
    if (x > x1) { sx = -1; ox = 1; }
    int z = z0;
    if (z > z1) { sz = -1; oz = 1; }
    float dx = to->x - from->x;
    float dz = to->z - from->z;
    while (x != x1 || z != z1) {
        float tx = 3.4028235e+38f;
        float tz = 3.4028235e+38f;
        float hx, hz;
        if (x != x1) {
            hx = (float)((x + ox + sx) * 16);
            tx = (hx - from->x) / dx;
            hz = tx * dz + from->z;
        }
        if (z != z1) {
            hz = (float)((z + oz + sz) * 16);
            tz = (hz - from->z) / dz;
            hx = tz * dz + from->x;
        }
        if (tx < tz) {
            x += sx;
            if (!CellBlocked(x, z, a, b, c, hx, hz)) {
                hit->x = hx;
                hit->z = tx * dz + from->z;
                result = true;
                normal->x = (float)-sx;
                normal->z = 0.0f;
                if (sx == 1)
                    hit->x -= 0.1f;
                break;
            }
        } else {
            z += sz;
            if (!CellBlocked(x, z, a, b, c, hx, hz)) {
                hit->x = tz * dx + from->x;
                hit->z = hz;
                result = true;
                normal->x = 0.0f;
                normal->z = (float)-sz;
                if (sz == 1)
                    hit->z -= 0.1f;
                break;
            }
        }
    }
    return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00561D20
