// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PathInfo_VT {        // vtable 00a99e70, 41 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetPath(int, int);   // +0xc
    virtual int GetPath_4(int, int, int, int, int);   // +0x10
    virtual int GetBestPath(int, int, int, int, int, int);   // +0x14
    virtual int GetPathsNearStartPoint(int, int, int, int, int, int);   // +0x18
    virtual int GetPathsNearEndPoint(int, int, int, int, int, int);   // +0x1c
    virtual int GetRandomPath(int, int, int, int, int);   // +0x20
    virtual int GetRandomPathWildcard(int, int, int, int, int, int);   // +0x24
    virtual int GetPathLength(int);   // +0x28
    virtual int GetPathLength_11(int, int, int, int);   // +0x2c
    virtual int GetLaneCount(int, int, int);   // +0x30
    virtual int IsIntersection(int);   // +0x34
    virtual int GetPathsFromEntryEdge(int, int, int);   // +0x38
    virtual int GetPathsToExitEdge(int, int, int);   // +0x3c
    virtual int UseElevation();   // +0x40
    virtual int SetUseElevationFlag(int);   // +0x44
    virtual int GetDestinationPoint(int, int, int, int);   // +0x48
    virtual int SnapPointToPath(int, int);   // +0x4c
    virtual int SnapPointToAnyPath(int, int, int);   // +0x50
    virtual int GetDispatchDestination(int, int, int, int);   // +0x54
    virtual int GetPathMidpoint(int, int);   // +0x58
    virtual int GetRandomPathPoint(int, int);   // +0x5c
    virtual int Clone();   // +0x60
    virtual int CreateTransformedCopy(int);   // +0x64
    virtual int RemoveWrongWayPaths(int);   // +0x68
    virtual int InitializeNetworkConnectionBitmap(int);   // +0x6c
    virtual int OffsetBy(int, int, int);   // +0x70
    virtual int OffsetAndScissor(int, int, int, int);   // +0x74
    virtual int GetPathMap();   // +0x78
    virtual int CopyPaths(int, int, int, int);   // +0x7c
    virtual int MakeTunnelPaths(int, int);   // +0x80
    virtual int GetStopPointCount(int);   // +0x84
    virtual int GetStopPointCount_34(int, int, int, int);   // +0x88
    virtual int GetStopPoint(int, int);   // +0x8c
    virtual int GetStopPoint_36(int, int, int, int, int);   // +0x90
    virtual int GetCenterLane(int, int, int);   // +0x94
    virtual int GetJunctionKeys(int, int, int);   // +0x98
    virtual int GetPathIntersection(int, int, int, int, int, int, int);   // +0x9c
    virtual int VerifyPathEdges(int);   // +0xa0
};
struct cISC4PathInfo_VT {        // interface of cSC4PathInfo, 41 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int GetPath_unsigned_int__float__(int, int);   // +0xc
    virtual int GetPath_unsigned_int__unsigned_char__unsigned_char__unsigned_char__float__(int, int, int, int, int);   // +0x10
    virtual int GetBestPath(int, int, int, int, int, int);   // +0x14
    virtual int GetPathsNearStartPoint(int, int, int, int, int, int);   // +0x18
    virtual int GetPathsNearEndPoint_unsigned_int__float_const___unsigned_char__unsigned_char__float_(int, int, int, int, int, int);   // +0x1c
    virtual int GetRandomPath(int, int, int, int, int);   // +0x20
    virtual int GetRandomPathWildcard(int, int, int, int, int, int);   // +0x24
    virtual int GetPathLength_u32_key_(int);   // +0x28
    virtual int GetPathLength_u32_pathType__u8_entry__u8_exit__u8_lane_(int, int, int, int);   // +0x2c
    virtual int GetLaneCount(int, int, int);   // +0x30
    virtual int IsIntersection(int);   // +0x34
    virtual int vector(int, int, int);   // +0x38
    virtual int GetPathsToExitEdge(int, int, int);   // +0x3c
    virtual int UseElevation();   // +0x40
    virtual int SetUseElevationFlag_bool_(int);   // +0x44
    virtual int GetDestinationPoint(int, int, int, int);   // +0x48
    virtual int SnapPointToPath(int, int);   // +0x4c
    virtual int SnapPointToAnyPath(int, int, int);   // +0x50
    virtual int GetDispatchDestination(int, int, int, int);   // +0x54
    virtual int GetPathMidpoint(int, int);   // +0x58
    virtual int GetRandomPathPoint(int, int);   // +0x5c
    virtual int Clone();   // +0x60
    virtual int CreateTransformedCopy_cISC4NetworkOccupant__(int);   // +0x64
    virtual int RemoveWrongWayPaths_cISC4NetworkOccupant__(int);   // +0x68
    virtual int InitializeNetworkConnectionBitmap_cISC4NetworkOccupant__(int);   // +0x6c
    virtual int OffsetBy(int, int, int);   // +0x70
    virtual int OffsetAndScissor(int, int, int, int);   // +0x74
    virtual int GetPathMap();   // +0x78
    virtual int CopyPaths(int, int, int, int);   // +0x7c
    virtual int MakeTunnelPaths(int, int);   // +0x80
    virtual int GetStopPointCount(int);   // +0x84
    virtual int GetStopPointCount_34(int, int, int, int);   // +0x88
    virtual int GetStopPoint_arg__u32_key_(int, int);   // +0x8c
    virtual int GetStopPoint_arg__u32_pathType__u8_entry__u8_exit__u8_lane_(int, int, int, int, int);   // +0x90
    virtual int GetCenterLane(int, int, int);   // +0x94
    virtual int GetJunctionKeys(int, int, int);   // +0x98
    virtual int GetPathIntersection(int, int, int, int, int, int, int);   // +0x9c
    virtual int VerifyPathEdges_cISC4NetworkOccupant__(int);   // +0xa0
};
// ---- end generated types ----
//@@block 0053F360
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct V53 { float x, y, z; int _pad_prm[12]; };
struct P53 { float x, y; };
struct N53 { N53 *next; unsigned key; V53 *b; V53 *e; };
struct H53;
struct It53 { N53 *n; H53 *h; };
struct H53 { int x0; N53 **bb; N53 **be; void Begin(It53 *); };
char __cdecl FUN_005d74d0(P53 *, P53 *, P53 *, P53 *, P53 *);
float __cdecl FUN_005d76a0(P53 *, P53 *);
#pragma code_seg(".text$0053F360")
char __fastcall FUN_0053f360(char *s, int, unsigned id, V53 *st, V53 *dir, float mind, V53 *outPt, unsigned *outId, int *outIdx)
{
    float inv;
    P53 q0;
    P53 p0;
    p0.x = st->x;
    p0.y = st->z;
    V53 d;
    d.x = dir->x * 16.0f;
    d.y = dir->y * 16.0f;
    V53 t;
    t.x = d.x * 3.0f;
    t.y = d.y * 3.0f;
    d.z = dir->z * 16.0f;
    t.z = d.z * 3.0f;
    V53 e;
    e.x = t.x + st->x;
    e.y = t.y + st->y;
    e.z = t.z + st->z;
    P53 p1;
    p1.x = e.x;
    p1.y = e.z;
    H53 *h = (H53 *)(s + 0x1c);
    N53 ** c_5 = h->be;
    N53 *n = h->bb[id % (unsigned)(c_5 - h->bb)];
    while (!(!n || n->key == id))
    {
        n = n->next;
    }
    N53 *& pm_n = n;
    if (pm_n)
    {
        char found = 0;
        {
            float best = 3.4028235e38f;
            {
                V53 *l = pm_n->e - 1;
                V53 *f = pm_n->b;
                float dx = l->x - f->x, dy = l->y - f->y, dz = l->z - f->z;
                inv = 1.0f / (float)sqrt(dz * dz + dy * dy + dx * dx);
                V53 N;
                N.x = dx * inv;
                N.y = dy * inv;
                N.z = dz * inv;
                It53 it;
                H53 * c_862 = *(H53 * volatile*)&h;
                c_862->Begin(&it);
                N53 *c = it.n;
                unsigned bestId;
                V53 bp;
                while (c)
                {
                    if (c->key == id)
                    {
                        goto next;
                    }
                    if ((c->key ^ id) & 0xf0000000)
                    {
                        goto next;
                    }
                    if ((c->key ^ id) & 0x0f000000)
                    {
                        goto next;
                    }
                    {
                        V53 *ce = c->e;
                        V53 *cb = c->b;
                        float mx = ce[-1].x - cb->x, my = ce[-1].y - cb->y, mz = ce[-1].z - cb->z;
                        float mi = 1.0f / (float)sqrt(mz * mz + my * my + mx * mx);
                        V53 Q;
                        Q.x = mx * mi;
                        Q.y = my * mi;
                        Q.z = mz * mi;
                        {
                            float pz = cb->z;
                            mind = (float)(cb->x);
                            {
                                V53 *q = cb + 1;
                                if (ce != q)
                                {
                                    int idx = 0;
                                    do
                                    {
                                        q0.x = mind;
                                        q0.y = pz;
                                        P53 q1;
                                        q1.y = q->z;
                                        mind = q->x;
                                        q1.x = q->x;
                                        pz = q->z;
                                        P53 hit;
                                        P53 * a_9 = &p1;
                                        P53 * a_398 = &hit;
                                        if (FUN_005d74d0(&q0, &q1, &p0, a_9, a_398))
                                        {
                                            float len = FUN_005d76a0(&hit, &p0);
                                            if (len < best)
                                            {
                                                best = len;
                                                bp.x = hit.x;
                                                bp.y = st->y;
                                                bp.z = hit.y;
                                                bestId = c->key;
                                                *outIdx = idx;
                                                found = 1;
                                            }
                                        }
                                        ++q;
                                        idx++;
                                    }
                                    while (q != c->e);
                                }
                            }
                        }
                        if (N.z * Q.z + Q.y * N.y + Q.x * N.x < mind)
                        {
                            goto next;
                        }
                    }
                    next:
                    N53 *nx = c->next;
                    if (nx)
                    {
                        c = nx;
                    }
                    else
                    {
                        H53 * c_334 = *(H53 * volatile*)&it.h;
                        c_334 = c_334;
                        {
                            N53 ** volatile c_32 = *(N53 ** volatile*)&c_334->be;
                            N53 ** c_1438 = *(N53 ** volatile*)&c_32;
                            unsigned b = c->key % (unsigned)(c_1438 - c_334->bb);
                            unsigned cnt = c_1438 - c_334->bb;
                            c = 0;
                            if (++b < cnt)
                            {
                                do
                                {
                                    c = (*(N53 ** volatile*)&c_334->bb)[b];
                                    if (c)
                                    {
                                        break;
                                    }
                                }
                                while (cnt > ++b);
                            }
                        }
                    }
                }
                if (found)
                {
                    *outId = bestId;
                    outPt->x = bp.x;
                    outPt->y = bp.y;
                    outPt->z = bp.z;
                }
                return found;
            }
        }
    }
    else
    {
        return 0;
    }
}
#pragma code_seg()
