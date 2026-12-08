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
//@@block 005423D0
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct V3 { int x, y, z; };
struct Node { Node* next; unsigned key; V3* b; V3* e; V3* c; int a14; W_prmw<char> a18; };
struct Tbl;
struct It { Node* n; Tbl* t; };
struct Tbl {
    int h; Node** b; Node** e;
    int FUN_004b0390(It*);
    __forceinline Node* find(unsigned k) {
        Node* p = b[k % (unsigned)(e - b)];
        for (; p && p->key != k; p = p->next) ;
        return p;
    }
};
struct Path {
    V3* b; V3* e; V3* c; int a0c; char a10;
    void FUN_0053dc50(int);
    void FUN_0050c3b0(V3*, V3*, char*, int, int);
};
struct Mgr {
    char pad[0x24]; Tbl tbl;
    Path* FUN_00540960(unsigned);
    void F();
};
#pragma code_seg(".text$005423D0")
void Mgr::F()
{
    Tbl* t = &tbl;
    It it;
    t->FUN_004b0390(&it);
    Node* n = it.n;
    char tag;
    Tbl* volatile ft;
    while (n)
    {
        {
            unsigned key = n->key;
            unsigned hi = key >> 16;
            if ((key & 0xf0000000) == 0 && ((key >> 24) & 0xf) == 2)
            {
                unsigned char lo = (unsigned char)key;
                unsigned mid = (unsigned char)(key >> 8);
                unsigned char bb = (unsigned char)hi;
                unsigned k = ((((unsigned)bb | 0x200) << 8 | lo) << 8) | mid;
                Node* f = t->find(k);
                ft = t;
                unsigned k_s1;
                while (f && bb < 0x1a)
                {
                    bb++;
                    k_s1 = ((((unsigned)bb | 0x200) << 8 | lo) << 8) | mid;
                    Tbl* c_92 = *(Tbl* volatile*)&t;
                    f = c_92->find(k_s1);
                    ft = t;
                }
                if (!f)
                {
                    Path* p = FUN_00540960(k_s1);
                    if (p)
                    {
                        p->FUN_0053dc50((int)(n->e - n->b));
                        V3* v = n->e;
                        if (v != n->b)
                        {
                            V3* vb;
                            do
                            {
                                V3* pos = p->e;
                                if (pos != p->c)
                                {
                                    if (pos)
                                    {
                                        pos->x = v[-1].x;
                                        pos->y = v[-1].y;
                                        pos->z = v[-1].z;
                                    }
                                    p->e++;
                                }
                                else
                                {
                                    p->FUN_0050c3b0(pos, v - 1, &tag, 1, 1);
                                }
                                v--;
                                vb = n->b;
                            }
                            while (v != vb);
                        }
                        p->a0c = n->a14;
                        p->a10 = n->a18;
                    }
                }
            }
        }
        Node* nx = n->next;
        if (nx)
        {
            Node* c_343 = *(Node* volatile*)&n;
            n = nx;
        }
        else
        {
            Tbl* c_380 = *(Tbl* volatile*)&it.t;
            Tbl* tt = c_380;
            unsigned i = n->key % (unsigned)(tt->e - tt->b);
            unsigned cnt = (unsigned)(tt->e - tt->b);
            Node* r = 0;
            while (++i < cnt)
            {
                if (r != 0)
                {
                    break;
                }
                r = tt->b[i];
            }
            Node* c_13 = r;
            n = c_13;
        }
    }
}
#pragma code_seg()



