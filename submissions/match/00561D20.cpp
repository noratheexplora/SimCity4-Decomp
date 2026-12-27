struct cS3DVector3 { float x, y, z; };
struct cS3DVector2 { float x, z; };
class cISC4LotManager;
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
    virtual cISC4LotManager* GetLotManager();                // +0x84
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
    virtual unsigned int CellCountX();          // +0x174
    virtual unsigned int CellCountZ();          // +0x178
};
extern cISC4City* g_world_b43cec;
// 0x00561A30: false when the cell is outside the city, has water or is taken; asks the lot manager for the lot of the cell
bool __cdecl CanDriveOnCell(int x, int z, cISC4LotManager* lotManager, unsigned int cellCountX, unsigned int cellCountZ, float worldX, float worldZ);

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
    bool GetPlayerDriveLotIntersection(const cS3DVector3* from, const cS3DVector3* to, cS3DVector2* hit, cS3DVector2* normal);
};

#pragma code_seg(".text$00561D20")
bool cSC4Vehicle::GetPlayerDriveLotIntersection(const cS3DVector3* from, const cS3DVector3* to, cS3DVector2* hit, cS3DVector2* normal)
{
    cISC4LotManager* lotManager = g_world_b43cec->GetLotManager();
    unsigned int cellCountX = g_world_b43cec->CellCountX();
    unsigned int cellCountZ = g_world_b43cec->CellCountZ();
    bool result = false;
    int fromCellX = FloorCell(from->x);
    int fromCellZ = FloorCell(from->z);
    int toCellX = FloorCell(to->x);
    int toCellZ = FloorCell(to->z);
    if (fromCellX == toCellX && fromCellZ == toCellZ)
        return false;
    float startZ = from->z;
    float startX = from->x;
    if (!CanDriveOnCell(fromCellX, fromCellZ, lotManager, cellCountX, cellCountZ, startX, startZ))
        return false;
    if (CanDriveOnCell(toCellX, toCellZ, lotManager, cellCountX, cellCountZ, to->x, to->z))
        return false;
    int stepX = 1, edgeX = 0, stepZ = 1, edgeZ = 0;
    if (fromCellX > toCellX) { stepX = -1; edgeX = 1; }
    if (fromCellZ > toCellZ) { stepZ = -1; edgeZ = 1; }
    int x = fromCellX;
    int z = fromCellZ;
    float dx = to->x - from->x;
    float dz = to->z - from->z;
    while (x != toCellX || z != toCellZ) {
        float timeX = 3.4028235e+38f;
        float timeZ = 3.4028235e+38f;
        float hitX, hitZ;
        if (x != toCellX) {
            hitX = (float)((x + edgeX + stepX) * 16);
            timeX = (hitX - from->x) / dx;
            hitZ = timeX * dz + from->z;
        }
        if (z != toCellZ) {
            hitZ = (float)((z + edgeZ + stepZ) * 16);
            timeZ = (hitZ - from->z) / dz;
            hitX = timeZ * dz + from->x;   // the binary multiplies by dz here too, not by dx
        }
        if (timeX < timeZ) {
            x += stepX;
            if (!CanDriveOnCell(x, z, lotManager, cellCountX, cellCountZ, hitX, hitZ)) {
                float fromZ = from->z;
                hit->x = hitX;
                hit->z = timeX * dz + fromZ;
                result = true;
                normal->x = (float)-stepX;
                normal->z = 0.0f;
                if (stepX == 1)
                    hit->x -= 0.1f;
                break;
            }
        } else {
            z += stepZ;
            if (!CanDriveOnCell(x, z, lotManager, cellCountX, cellCountZ, hitX, hitZ)) {
                hit->x = timeZ * dx + from->x;
                hit->z = hitZ;
                result = true;
                normal->x = 0.0f;
                normal->z = (float)-stepZ;
                if (stepZ == 1)
                    hit->z -= 0.1f;
                break;
            }
        }
    }
    return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
