//@@block 00614EB0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkManager_VT_00614EB0 {        // vtable 00aa7ad0, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetNetworkTool_00614EB0(int, int);   // +0x14
    virtual int DestroyNetworkOccupants_00614EB0(int);   // +0x18
    virtual int QueueRemovals_00614EB0(int);   // +0x1c
    virtual int RemoveOrReplaceOccupant_00614EB0(int, int, int);   // +0x20
    virtual int IsOccupantSubwayStation_00614EB0(int);   // +0x24
    virtual int FindPipeOccupant_00614EB0(int, int, int);   // +0x28
    virtual int FindPipeConnectionOccupant_00614EB0(int, int, int);   // +0x2c
    virtual int GetAllIntersectionPieces_00614EB0(int, int, int, int);   // +0x30
    virtual int MapPreviewTexture_00614EB0(int, int);   // +0x34
    virtual int MapShadowTexture_00614EB0(int, int, int, int);   // +0x38
    virtual int MapPath_00614EB0(int);   // +0x3c
    virtual int RegisterConstructionCrew_00614EB0(int);   // +0x40
    virtual int UnregisterConstructionCrew_00614EB0(int);   // +0x44
    virtual int GetWaterOccupantFilter_00614EB0();   // +0x48
    virtual int GetSubwayOccupantFilter_00614EB0();   // +0x4c
    virtual int CreateConnectionNode_00614EB0(int, int, int, int, int, int, int);   // +0x50
    virtual int AutoconnectLotNodes_00614EB0(int, int);   // +0x54
    virtual int GetEnglishNetworkName_00614EB0(int);   // +0x58
    virtual int AddToRetrofitList_00614EB0(int);   // +0x5c
    virtual int slot24_00614EB0(int);   // +0x60
};
struct cIGZMessageTarget2_NetworkManager__VT_00614EB0 {        // interface of cSC4NetworkManager, 4 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_thunk__this_4__00614EB0(int, int);   // +0x0
    virtual int AddRef_thunk_00614EB0();   // +0x4
    virtual int Release_thunk_00614EB0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_NetworkManager__VT_00614EB0 {        // interface of cSC4NetworkManager, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_thunk__this_8__00614EB0(int, int);   // +0x0
    virtual int AddRef_thunk_00614EB0();   // +0x4
    virtual int Release_thunk_00614EB0();   // +0x8
    virtual int Write_cIGZOStream___00614EB0(int);   // +0xc
    virtual int Read_cIGZIStream___00614EB0(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4NetworkManager_VT_00614EB0 {        // interface of cSC4NetworkManager, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetNetworkTool_int32_type__bool_unique__00614EB0(int, int);   // +0x14
    virtual int DestroyNetworkOccupants_cSC4List_00614EB0(int);   // +0x18
    virtual int QueueRemovals_bool__00614EB0(int);   // +0x1c
    virtual int RemoveOrReplaceOccupant_cISC4NetworkTool___cISC4Occupant___bool__replaced__00614EB0(int, int, int);   // +0x20
    virtual int IsOccupantSubwayStation_00614EB0(int);   // +0x24
    virtual int FindPipeOccupant_00614EB0(int, int, int);   // +0x28
    virtual int FindPipeConnectionOccupant_00614EB0(int, int, int);   // +0x2c
    virtual int GetAllIntersectionPieces_00614EB0(int, int, int, int);   // +0x30
    virtual int MapPreviewTexture_00614EB0(int, int);   // +0x34
    virtual int MapShadowTexture_00614EB0(int, int, int, int);   // +0x38
    virtual int MapPath_00614EB0(int);   // +0x3c
    virtual int RegisterConstructionCrew_crew___00614EB0(int);   // +0x40
    virtual int UnregisterConstructionCrew_00614EB0(int);   // +0x44
    virtual int GetWaterOccupantFilter_00614EB0();   // +0x48
    virtual int GetSubwayOccupantFilter_00614EB0();   // +0x4c
    virtual int CreateConnectionNode_occ___out__int32_type__point__p__uint32_edgesA__uint32_edgesB__uint32_pathOverride__uint8__00614EB0(int, int, int, int, int, int, int);   // +0x50
    virtual int AutoconnectLotNodes_cISC4Lot___nodes___00614EB0(int, int);   // +0x54
    virtual int GetEnglishNetworkName_int32_type__00614EB0(int);   // +0x58
    virtual int AddToRetrofitList_cISC4NetworkOccupant___00614EB0(int);   // +0x5c
    virtual int slot24_00614EB0(int);   // +0x60
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_00614EB0; typedef unsigned int undefined4; typedef unsigned long long undefined5_00614EB0;
typedef unsigned long long undefined6_00614EB0; typedef unsigned long long undefined7_00614EB0; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_00614EB0; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_00614EB0; typedef unsigned int uint3_00614EB0;
typedef int code(...); typedef long double float10_00614EB0; typedef unsigned short wchar16_00614EB0; typedef int bool32_00614EB0;
typedef unsigned int dword_00614EB0; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_00614EB0;
typedef struct _iobuf_00614EB0 FILE; typedef int BOOL; typedef struct _tiddata_00614EB0 *_ptiddata_00614EB0; int int3_00614EB0(...);
#define halt_baddata() do{}while(0)
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define CONCAT11(a,b) ((ushort)(((ulonglong_00614EB0)(a)<<8)|((ulonglong_00614EB0)(b)&0xffULL)))
#define SUB11(x,o) ((uchar)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_00614EB0)(x))
#define CONCAT12(a,b) ((uint)(((ulonglong_00614EB0)(a)<<16)|((ulonglong_00614EB0)(b)&0xffffULL)))
#define SUB12(x,o) ((ushort)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define CONCAT13(a,b) ((uint)(((ulonglong_00614EB0)(a)<<24)|((ulonglong_00614EB0)(b)&0xffffffULL)))
#define SUB13(x,o) ((uint)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define CONCAT14(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<32)|((ulonglong_00614EB0)(b)&0xffffffffULL)))
#define SUB14(x,o) ((uint)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define CONCAT15(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<40)|((ulonglong_00614EB0)(b)&0xffffffffffULL)))
#define SUB15(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_00614EB0)(x))
#define SEXT15(x) ((longlong)(x))
#define CONCAT16(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<48)|((ulonglong_00614EB0)(b)&0xffffffffffffULL)))
#define SUB16(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_00614EB0)(x))
#define SEXT16(x) ((longlong)(x))
#define CONCAT17(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<56)|((ulonglong_00614EB0)(b)&0xffffffffffffffULL)))
#define SUB17(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_00614EB0)(x))
#define SEXT17(x) ((longlong)(x))
#define CONCAT18(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<64)|((ulonglong_00614EB0)(b)&0xffffffffffffffffULL)))
#define SUB18(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_00614EB0)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT21(a,b) ((uint)(((ulonglong_00614EB0)(a)<<8)|((ulonglong_00614EB0)(b)&0xffULL)))
#define SUB21(x,o) ((uchar)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_00614EB0)(x))
#define CONCAT22(a,b) ((uint)(((ulonglong_00614EB0)(a)<<16)|((ulonglong_00614EB0)(b)&0xffffULL)))
#define SUB22(x,o) ((ushort)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define CONCAT23(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<24)|((ulonglong_00614EB0)(b)&0xffffffULL)))
#define SUB23(x,o) ((uint)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define CONCAT24(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<32)|((ulonglong_00614EB0)(b)&0xffffffffULL)))
#define SUB24(x,o) ((uint)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define CONCAT25(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<40)|((ulonglong_00614EB0)(b)&0xffffffffffULL)))
#define SUB25(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_00614EB0)(x))
#define SEXT25(x) ((longlong)(x))
#define CONCAT26(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<48)|((ulonglong_00614EB0)(b)&0xffffffffffffULL)))
#define SUB26(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_00614EB0)(x))
#define SEXT26(x) ((longlong)(x))
#define CONCAT27(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<56)|((ulonglong_00614EB0)(b)&0xffffffffffffffULL)))
#define SUB27(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_00614EB0)(x))
#define SEXT27(x) ((longlong)(x))
#define CONCAT28(a,b) ((float10_00614EB0)(((ulonglong_00614EB0)(a)<<64)|((ulonglong_00614EB0)(b)&0xffffffffffffffffULL)))
#define SUB28(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_00614EB0)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT31(a,b) ((uint)(((ulonglong_00614EB0)(a)<<8)|((ulonglong_00614EB0)(b)&0xffULL)))
#define SUB31(x,o) ((uchar)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_00614EB0)(x))
#define CONCAT32(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<16)|((ulonglong_00614EB0)(b)&0xffffULL)))
#define SUB32(x,o) ((ushort)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define CONCAT33(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<24)|((ulonglong_00614EB0)(b)&0xffffffULL)))
#define SUB33(x,o) ((uint)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define CONCAT34(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<32)|((ulonglong_00614EB0)(b)&0xffffffffULL)))
#define SUB34(x,o) ((uint)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define CONCAT35(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<40)|((ulonglong_00614EB0)(b)&0xffffffffffULL)))
#define SUB35(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_00614EB0)(x))
#define SEXT35(x) ((longlong)(x))
#define CONCAT36(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<48)|((ulonglong_00614EB0)(b)&0xffffffffffffULL)))
#define SUB36(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_00614EB0)(x))
#define SEXT36(x) ((longlong)(x))
#define CONCAT37(a,b) ((float10_00614EB0)(((ulonglong_00614EB0)(a)<<56)|((ulonglong_00614EB0)(b)&0xffffffffffffffULL)))
#define SUB37(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_00614EB0)(x))
#define SEXT37(x) ((longlong)(x))
#define CONCAT38(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<64)|((ulonglong_00614EB0)(b)&0xffffffffffffffffULL)))
#define SUB38(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_00614EB0)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT41(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<8)|((ulonglong_00614EB0)(b)&0xffULL)))
#define SUB41(x,o) ((uchar)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_00614EB0)(x))
#define CONCAT42(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<16)|((ulonglong_00614EB0)(b)&0xffffULL)))
#define SUB42(x,o) ((ushort)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define CONCAT43(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<24)|((ulonglong_00614EB0)(b)&0xffffffULL)))
#define SUB43(x,o) ((uint)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define CONCAT44(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<32)|((ulonglong_00614EB0)(b)&0xffffffffULL)))
#define SUB44(x,o) ((uint)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define CONCAT45(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<40)|((ulonglong_00614EB0)(b)&0xffffffffffULL)))
#define SUB45(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_00614EB0)(x))
#define SEXT45(x) ((longlong)(x))
#define CONCAT46(a,b) ((float10_00614EB0)(((ulonglong_00614EB0)(a)<<48)|((ulonglong_00614EB0)(b)&0xffffffffffffULL)))
#define SUB46(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_00614EB0)(x))
#define SEXT46(x) ((longlong)(x))
#define CONCAT47(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<56)|((ulonglong_00614EB0)(b)&0xffffffffffffffULL)))
#define SUB47(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_00614EB0)(x))
#define SEXT47(x) ((longlong)(x))
#define CONCAT48(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<64)|((ulonglong_00614EB0)(b)&0xffffffffffffffffULL)))
#define SUB48(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_00614EB0)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT51(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<8)|((ulonglong_00614EB0)(b)&0xffULL)))
#define SUB51(x,o) ((uchar)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_00614EB0)(x))
#define CONCAT52(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<16)|((ulonglong_00614EB0)(b)&0xffffULL)))
#define SUB52(x,o) ((ushort)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define CONCAT53(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<24)|((ulonglong_00614EB0)(b)&0xffffffULL)))
#define SUB53(x,o) ((uint)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define CONCAT54(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<32)|((ulonglong_00614EB0)(b)&0xffffffffULL)))
#define SUB54(x,o) ((uint)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define CONCAT55(a,b) ((float10_00614EB0)(((ulonglong_00614EB0)(a)<<40)|((ulonglong_00614EB0)(b)&0xffffffffffULL)))
#define SUB55(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_00614EB0)(x))
#define SEXT55(x) ((longlong)(x))
#define CONCAT56(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<48)|((ulonglong_00614EB0)(b)&0xffffffffffffULL)))
#define SUB56(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_00614EB0)(x))
#define SEXT56(x) ((longlong)(x))
#define CONCAT57(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<56)|((ulonglong_00614EB0)(b)&0xffffffffffffffULL)))
#define SUB57(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_00614EB0)(x))
#define SEXT57(x) ((longlong)(x))
#define CONCAT58(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<64)|((ulonglong_00614EB0)(b)&0xffffffffffffffffULL)))
#define SUB58(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_00614EB0)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_00614EB0)((a)+(b))<(ulonglong_00614EB0)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT61(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<8)|((ulonglong_00614EB0)(b)&0xffULL)))
#define SUB61(x,o) ((uchar)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_00614EB0)(x))
#define CONCAT62(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<16)|((ulonglong_00614EB0)(b)&0xffffULL)))
#define SUB62(x,o) ((ushort)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define CONCAT63(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<24)|((ulonglong_00614EB0)(b)&0xffffffULL)))
#define SUB63(x,o) ((uint)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define CONCAT64(a,b) ((float10_00614EB0)(((ulonglong_00614EB0)(a)<<32)|((ulonglong_00614EB0)(b)&0xffffffffULL)))
#define SUB64(x,o) ((uint)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define CONCAT65(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<40)|((ulonglong_00614EB0)(b)&0xffffffffffULL)))
#define SUB65(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_00614EB0)(x))
#define SEXT65(x) ((longlong)(x))
#define CONCAT66(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<48)|((ulonglong_00614EB0)(b)&0xffffffffffffULL)))
#define SUB66(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_00614EB0)(x))
#define SEXT66(x) ((longlong)(x))
#define CONCAT67(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<56)|((ulonglong_00614EB0)(b)&0xffffffffffffffULL)))
#define SUB67(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_00614EB0)(x))
#define SEXT67(x) ((longlong)(x))
#define CONCAT68(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<64)|((ulonglong_00614EB0)(b)&0xffffffffffffffffULL)))
#define SUB68(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_00614EB0)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_00614EB0)((a)+(b))<(ulonglong_00614EB0)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT71(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<8)|((ulonglong_00614EB0)(b)&0xffULL)))
#define SUB71(x,o) ((uchar)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_00614EB0)(x))
#define CONCAT72(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<16)|((ulonglong_00614EB0)(b)&0xffffULL)))
#define SUB72(x,o) ((ushort)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define CONCAT73(a,b) ((float10_00614EB0)(((ulonglong_00614EB0)(a)<<24)|((ulonglong_00614EB0)(b)&0xffffffULL)))
#define SUB73(x,o) ((uint)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define CONCAT74(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<32)|((ulonglong_00614EB0)(b)&0xffffffffULL)))
#define SUB74(x,o) ((uint)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define CONCAT75(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<40)|((ulonglong_00614EB0)(b)&0xffffffffffULL)))
#define SUB75(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_00614EB0)(x))
#define SEXT75(x) ((longlong)(x))
#define CONCAT76(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<48)|((ulonglong_00614EB0)(b)&0xffffffffffffULL)))
#define SUB76(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_00614EB0)(x))
#define SEXT76(x) ((longlong)(x))
#define CONCAT77(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<56)|((ulonglong_00614EB0)(b)&0xffffffffffffffULL)))
#define SUB77(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_00614EB0)(x))
#define SEXT77(x) ((longlong)(x))
#define CONCAT78(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<64)|((ulonglong_00614EB0)(b)&0xffffffffffffffffULL)))
#define SUB78(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_00614EB0)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_00614EB0)((a)+(b))<(ulonglong_00614EB0)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT81(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<8)|((ulonglong_00614EB0)(b)&0xffULL)))
#define SUB81(x,o) ((uchar)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_00614EB0)(x))
#define CONCAT82(a,b) ((float10_00614EB0)(((ulonglong_00614EB0)(a)<<16)|((ulonglong_00614EB0)(b)&0xffffULL)))
#define SUB82(x,o) ((ushort)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define CONCAT83(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<24)|((ulonglong_00614EB0)(b)&0xffffffULL)))
#define SUB83(x,o) ((uint)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define CONCAT84(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<32)|((ulonglong_00614EB0)(b)&0xffffffffULL)))
#define SUB84(x,o) ((uint)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define CONCAT85(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<40)|((ulonglong_00614EB0)(b)&0xffffffffffULL)))
#define SUB85(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_00614EB0)(x))
#define SEXT85(x) ((longlong)(x))
#define CONCAT86(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<48)|((ulonglong_00614EB0)(b)&0xffffffffffffULL)))
#define SUB86(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_00614EB0)(x))
#define SEXT86(x) ((longlong)(x))
#define CONCAT87(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<56)|((ulonglong_00614EB0)(b)&0xffffffffffffffULL)))
#define SUB87(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_00614EB0)(x))
#define SEXT87(x) ((longlong)(x))
#define CONCAT88(a,b) ((ulonglong_00614EB0)(((ulonglong_00614EB0)(a)<<64)|((ulonglong_00614EB0)(b)&0xffffffffffffffffULL)))
#define SUB88(x,o) ((ulonglong_00614EB0)((ulonglong_00614EB0)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_00614EB0)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_00614EB0)((a)+(b))<(ulonglong_00614EB0)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
/* WARNING: Removing unreachable block (ram,0x00612d1b) */ void __fastcall FUN_00612820_00614EB0(int *param_1);
void  FUN_00612e00_00614EB0(uint *param_1, int param_2, undefined4 param_3, int param_4, undefined4 param_5);
void  FUN_00612eb0_00614EB0(undefined4 param_1, int param_2);
void  FUN_00612f70_00614EB0(undefined4 param_1, int param_2);
void  FUN_00613030_00614EB0(undefined4 param_1, int param_2);
void  FUN_006130e0_00614EB0(undefined4 param_1, int param_2);
void __fastcall FUN_00613140_00614EB0(int param_1);
undefined4 * __fastcall FUN_00613330_00614EB0(undefined4 *param_1);
/* WARNING: Removing unreachable block (ram,0x00613595) */ void __fastcall FUN_00613450_00614EB0(int *param_1, int _edx, char param_2);
undefined4  FUN_00613750_00614EB0(...);
void __fastcall FUN_00613770_00614EB0(int param_1, int _edx, int param_2, uint param_3, undefined4 param_4);
void  FUN_00613920_00614EB0(undefined4 param_1);
undefined4 __fastcall FUN_00613950_00614EB0(int *param_1, int _edx, int *param_2);
void  FUN_00614200_00614EB0(float *param_1, float *param_2, float *param_3, float param_4);
void  FUN_00614380_00614EB0(int param_1);
undefined4 * __fastcall FUN_00614490_00614EB0(float *param_1, int _edx, undefined4 *param_2, byte param_3, float *param_4, float *param_5);
void  FUN_00614720_00614EB0(...);
void  FUN_00614730_00614EB0(...);
undefined4 * __fastcall FUN_00614830_00614EB0(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_00614a30_00614EB0(undefined4 *param_1, int _edx, int param_2);
void __fastcall FUN_00614d00_00614EB0(int *param_1, int _edx, void *param_2, undefined2 *param_3, undefined4 param_4, undefined2 *param_5, char param_6);
undefined4 * __fastcall FUN_00614eb0_00614EB0(undefined4 *param_1, int _edx, int param_2, undefined4 *param_3);
void __fastcall FUN_00614f20_00614EB0(int param_1, int _edx, void *param_2, uint param_3, ushort *param_4);
void __fastcall FUN_00615040_00614EB0(int param_1);
void __fastcall FUN_006150d0_00614EB0(int *param_1, int _edx, void *param_2, undefined1 *param_3, undefined4 param_4, undefined1 *param_5, char param_6);
void __fastcall FUN_006151b0_00614EB0(int *param_1, int _edx, void *param_2, undefined4 *param_3, undefined4 param_4, undefined4 *param_5, char param_6);
void *  FUN_00615300_00614EB0(int param_1, void *param_2, void *param_3);
void __fastcall FUN_00615360_00614EB0(int *param_1, int _edx, undefined4 param_2, undefined4 *param_3, undefined4 param_4, undefined4 *param_5, char param_6);
void __fastcall FUN_00615490_00614EB0(int *param_1, int _edx, undefined4 param_2, undefined4 *param_3, undefined4 param_4, undefined4 *param_5, char param_6);
void __fastcall FUN_006155c0_00614EB0(int param_1, int _edx, undefined4 *param_2, uint *param_3);
undefined4 * __fastcall FUN_00615730_00614EB0(undefined4 *param_1, int _edx, int *param_2);
void __fastcall FUN_00615840_00614EB0(int param_1, int _edx, undefined4 *param_2, uint param_3, undefined1 *param_4);
int * __fastcall FUN_00615970_00614EB0(int *param_1, int _edx, int *param_2);
void __fastcall FUN_00615a90_00614EB0(int *param_1, int _edx, undefined4 param_2, undefined4 *param_3, undefined4 param_4, undefined4 *param_5, char param_6);
void __fastcall FUN_00615bb0_00614EB0(int *param_1, int _edx, uint param_2);
void __fastcall FUN_00615c40_00614EB0(int *param_1, int _edx, uint param_2);
void __fastcall FUN_00615cb0_00614EB0(int param_1, int _edx, undefined4 *param_2, uint param_3, undefined4 *param_4);
void __fastcall FUN_00615dd0_00614EB0(int *param_1, int _edx, uint param_2);
void __fastcall FUN_00615e80_00614EB0(int *param_1, int _edx, uint param_2);
void __fastcall FUN_00615f30_00614EB0(int param_1, int _edx, undefined4 *param_2);
uint FUN_00408480_00614EB0(...);
uint FUN_00411870_00614EB0(...);
uint FUN_00413e60_00614EB0(...);
uint FUN_00413fe0_00614EB0(...);
uint FUN_00414270_00614EB0(...);
uint FUN_00427640_00614EB0(...);
uint FUN_004467a0_00614EB0(...);
uint FUN_004622a0_00614EB0(...);
uint FUN_004638b0_00614EB0(...);
uint FUN_00467b50_00614EB0(...);
uint FUN_0046fe60_00614EB0(...);
uint FUN_0048a4b0_00614EB0(...);
uint FUN_0049c800_00614EB0(...);
uint FUN_004f20c0_00614EB0(...);
uint FUN_004f5a00_00614EB0(...);
uint FUN_005650a0_00614EB0(...);
uint FUN_005b9fc0_00614EB0(...);
uint FUN_005e55e0_00614EB0(...);
uint FUN_005f51b0_00614EB0(...);
uint FUN_005f9670_00614EB0(...);
uint FUN_00602680_00614EB0(...);
uint FUN_006105f0_00614EB0(...);
uint FUN_00610880_00614EB0(...);
uint FUN_00610b80_00614EB0(...);
uint FUN_00610bb0_00614EB0(...);
uint FUN_00611240_00614EB0(...);
uint FUN_00611840_00614EB0(...);
uint FUN_00611a20_00614EB0(...);
uint FUN_00611bd0_00614EB0(...);
uint FUN_00611c00_00614EB0(...);
uint FUN_00611c30_00614EB0(...);
uint FUN_00611cb0_00614EB0(...);
uint FUN_006125b0_00614EB0(...);
uint FUN_00612610_00614EB0(...);
uint FUN_00612690_00614EB0(...);
uint FUN_006132e0_00614EB0(...);
uint FUN_00613640_00614EB0(...);
uint FUN_006138b0_00614EB0(...);
uint FUN_00614170_00614EB0(...);
uint FUN_006143e0_00614EB0(...);
uint FUN_006148f0_00614EB0(...);
uint FUN_00614930_00614EB0(...);
uint FUN_00614970_00614EB0(...);
uint FUN_006149b0_00614EB0(...);
uint FUN_00614df0_00614EB0(...);
uint FUN_00614e50_00614EB0(...);
uint FUN_006152a0_00614EB0(...);
uint FUN_0061d120_00614EB0(...);
uint FUN_0061f510_00614EB0(...);
uint FUN_0061f530_00614EB0(...);
uint FUN_00623fa0_00614EB0(...);
uint FUN_00623fe0_00614EB0(...);
uint FUN_00624020_00614EB0(...);
uint FUN_006240d0_00614EB0(...);
uint FUN_00627100_00614EB0(...);
uint FUN_0062c5f0_00614EB0(...);
uint FUN_0063bfa0_00614EB0(...);
uint FUN_006588d0_00614EB0(...);
uint FUN_007257c0_00614EB0(...);
uint FUN_007ced60_00614EB0(...);
uint FUN_007ebd30_00614EB0(...);
uint FUN_00801ed0_00614EB0(...);
uint FUN_00802620_00614EB0(...);
uint FUN_00802950_00614EB0(...);
uint FUN_00803060_00614EB0(...);
uint FUN_008030a0_00614EB0(...);
uint FUN_00829bc0_00614EB0(...);
uint FUN_0082c140_00614EB0(...);
uint FUN_008793ec_00614EB0(...);
uint FUN_008bc520_00614EB0(...);
uint FUN_008eba60_00614EB0(...);
uint FUN_0090cf63_00614EB0(...);
uint FUN_0091cde3_00614EB0(...);
uint FUN_0091cf46_00614EB0(...);
uint FUN_0091d91c_00614EB0(...);
uint FUN_009eef04_00614EB0(...);
extern undefined DAT_00aa7b50_00614EB0;
extern undefined DAT_00aa7ce0_00614EB0;
extern undefined DAT_00b207e4_00614EB0;
extern undefined DAT_00b43ca8_00614EB0;
extern undefined DAT_00b43cec_00614EB0;
extern undefined DAT_00b43d0c_00614EB0;
extern undefined DAT_00b43dbc_00614EB0;
extern undefined DAT_00b62698_00614EB0;
extern undefined DAT_00b6270c_00614EB0;
extern undefined PTR_DAT_00aa845c_00614EB0;
extern undefined PTR_FUN_00a80810_00614EB0;
extern undefined PTR_FUN_00aa7aa4_00614EB0;
extern undefined PTR_FUN_00aa7abc_00614EB0;
extern undefined PTR_FUN_00aa7ad0_00614EB0;
extern undefined PTR_FUN_00aa7c70_00614EB0;
extern undefined PTR_FUN_00aa7cbc_00614EB0;
extern undefined PTR_PTR_00a80784_00614EB0;
extern undefined PTR_PTR_00a81174_00614EB0;
extern undefined PTR_PTR_00aa1f38_00614EB0;
extern uint iRam49c1a034_00614EB0;
extern uint UNK_00aa7b54_00614EB0;

/* mac: cSC4NetworkManager::Retrofit (mac 00112768, fp) */

struct V0_00614EB0 { virtual int s0_00614EB0(); virtual int s1(); virtual int s2(); virtual int s3_00614EB0(); virtual int s4_00614EB0(); virtual int s5_00614EB0(); virtual int s6_00614EB0(); virtual int s7_00614EB0(); virtual int s8_00614EB0(); virtual int s9_00614EB0(); virtual int s10_00614EB0(); virtual int s11_00614EB0(); virtual int s12_00614EB0(); virtual int s13_00614EB0(); virtual int s14_00614EB0(); virtual int s15_00614EB0(); virtual int s16_00614EB0(); virtual int s17_00614EB0(); virtual int s18_00614EB0(); virtual int s19_00614EB0(); virtual int s20_00614EB0(); virtual int s21_00614EB0(); virtual int s22_00614EB0(); virtual int s23_00614EB0(); virtual int s24_00614EB0(); virtual int s25_00614EB0(); virtual int s26_00614EB0(); virtual int s27_00614EB0(); virtual int s28_00614EB0(); virtual int s29_00614EB0(); virtual int s30_00614EB0(); virtual int s31_00614EB0(); virtual int s32_00614EB0(); virtual int s33_00614EB0(); virtual int s34_00614EB0(); virtual int s35_00614EB0(); virtual int s36_00614EB0(); virtual int s37_00614EB0(); virtual int s38_00614EB0(); virtual int s39_00614EB0(); virtual int s40_00614EB0(); virtual int s41_00614EB0(); virtual int s42_00614EB0(); virtual int s43_00614EB0(); virtual int s44_00614EB0(); virtual int s45_00614EB0(); virtual int s46_00614EB0(); virtual int s47_00614EB0(); virtual int s48_00614EB0(); virtual int s49_00614EB0(); virtual int s50_00614EB0(); virtual int s51_00614EB0(); virtual int s52_00614EB0(); virtual int s53_00614EB0(); virtual int s54_00614EB0(); virtual int s55_00614EB0(); virtual int s56_00614EB0(); virtual int s57_00614EB0(); virtual int s58_00614EB0(); virtual int s59_00614EB0(); virtual int s60_00614EB0(); virtual int s61_00614EB0(); virtual int s62_00614EB0(); virtual int s63_00614EB0(); virtual int s64_00614EB0(); virtual int s65_00614EB0(); virtual int s66_00614EB0(); virtual int s67_00614EB0(); virtual int s68_00614EB0(); virtual int s69_00614EB0(); virtual int s70_00614EB0(); virtual int s71_00614EB0(); virtual int s72_00614EB0(); virtual int s73_00614EB0(); virtual int s74_00614EB0(); virtual int s75_00614EB0(); virtual int s76_00614EB0(); virtual int s77_00614EB0(); virtual int s78_00614EB0(); virtual int s79_00614EB0(); virtual int s80_00614EB0(); virtual int s81_00614EB0(); virtual int s82_00614EB0(); virtual int s83_00614EB0(); virtual int s84_00614EB0(); virtual int s85_00614EB0(); virtual int s86_00614EB0(); virtual int s87_00614EB0(); virtual int s88_00614EB0(); virtual int s89_00614EB0(); virtual int s90_00614EB0(); virtual int s91_00614EB0(); virtual int s92_00614EB0(); virtual int s93_00614EB0(); virtual int s94_00614EB0(); virtual int s95_00614EB0(); virtual int s96_00614EB0(); virtual int s97_00614EB0(); virtual int s98_00614EB0(); virtual int s99_00614EB0(); virtual int s100_00614EB0(); virtual int s101_00614EB0(); virtual int s102_00614EB0(); virtual int s103_00614EB0(); virtual int s104_00614EB0(); virtual int s105_00614EB0(); virtual int s106_00614EB0(); virtual int s107_00614EB0(); virtual int s108_00614EB0(); virtual int s109_00614EB0(); virtual int s110_00614EB0(); virtual int s111_00614EB0(); virtual int s112_00614EB0(); virtual int s113_00614EB0(); virtual int s114_00614EB0(); virtual int s115_00614EB0(); virtual int s116_00614EB0(); virtual int s117_00614EB0(); virtual int s118_00614EB0(); virtual int s119_00614EB0(); virtual int s120_00614EB0(); virtual int s121_00614EB0(); virtual int s122_00614EB0(); virtual int s123_00614EB0(); virtual int s124_00614EB0(); virtual int s125_00614EB0(); virtual int s126_00614EB0(); virtual int s127_00614EB0(); };
struct V1_00614EB0 { virtual int s0_00614EB0(int); virtual int s1(int); virtual int s2(int); virtual int s3_00614EB0(int); virtual int s4_00614EB0(int); virtual int s5_00614EB0(int); virtual int s6_00614EB0(int); virtual int s7_00614EB0(int); virtual int s8_00614EB0(int); virtual int s9_00614EB0(int); virtual int s10_00614EB0(int); virtual int s11_00614EB0(int); virtual int s12_00614EB0(int); virtual int s13_00614EB0(int); virtual int s14_00614EB0(int); virtual int s15_00614EB0(int); virtual int s16_00614EB0(int); virtual int s17_00614EB0(int); virtual int s18_00614EB0(int); virtual int s19_00614EB0(int); virtual int s20_00614EB0(int); virtual int s21_00614EB0(int); virtual int s22_00614EB0(int); virtual int s23_00614EB0(int); virtual int s24_00614EB0(int); virtual int s25_00614EB0(int); virtual int s26_00614EB0(int); virtual int s27_00614EB0(int); virtual int s28_00614EB0(int); virtual int s29_00614EB0(int); virtual int s30_00614EB0(int); virtual int s31_00614EB0(int); virtual int s32_00614EB0(int); virtual int s33_00614EB0(int); virtual int s34_00614EB0(int); virtual int s35_00614EB0(int); virtual int s36_00614EB0(int); virtual int s37_00614EB0(int); virtual int s38_00614EB0(int); virtual int s39_00614EB0(int); virtual int s40_00614EB0(int); virtual int s41_00614EB0(int); virtual int s42_00614EB0(int); virtual int s43_00614EB0(int); virtual int s44_00614EB0(int); virtual int s45_00614EB0(int); virtual int s46_00614EB0(int); virtual int s47_00614EB0(int); virtual int s48_00614EB0(int); virtual int s49_00614EB0(int); virtual int s50_00614EB0(int); virtual int s51_00614EB0(int); virtual int s52_00614EB0(int); virtual int s53_00614EB0(int); virtual int s54_00614EB0(int); virtual int s55_00614EB0(int); virtual int s56_00614EB0(int); virtual int s57_00614EB0(int); virtual int s58_00614EB0(int); virtual int s59_00614EB0(int); virtual int s60_00614EB0(int); virtual int s61_00614EB0(int); virtual int s62_00614EB0(int); virtual int s63_00614EB0(int); virtual int s64_00614EB0(int); virtual int s65_00614EB0(int); virtual int s66_00614EB0(int); virtual int s67_00614EB0(int); virtual int s68_00614EB0(int); virtual int s69_00614EB0(int); virtual int s70_00614EB0(int); virtual int s71_00614EB0(int); virtual int s72_00614EB0(int); virtual int s73_00614EB0(int); virtual int s74_00614EB0(int); virtual int s75_00614EB0(int); virtual int s76_00614EB0(int); virtual int s77_00614EB0(int); virtual int s78_00614EB0(int); virtual int s79_00614EB0(int); virtual int s80_00614EB0(int); virtual int s81_00614EB0(int); virtual int s82_00614EB0(int); virtual int s83_00614EB0(int); virtual int s84_00614EB0(int); virtual int s85_00614EB0(int); virtual int s86_00614EB0(int); virtual int s87_00614EB0(int); virtual int s88_00614EB0(int); virtual int s89_00614EB0(int); virtual int s90_00614EB0(int); virtual int s91_00614EB0(int); virtual int s92_00614EB0(int); virtual int s93_00614EB0(int); virtual int s94_00614EB0(int); virtual int s95_00614EB0(int); virtual int s96_00614EB0(int); virtual int s97_00614EB0(int); virtual int s98_00614EB0(int); virtual int s99_00614EB0(int); virtual int s100_00614EB0(int); virtual int s101_00614EB0(int); virtual int s102_00614EB0(int); virtual int s103_00614EB0(int); virtual int s104_00614EB0(int); virtual int s105_00614EB0(int); virtual int s106_00614EB0(int); virtual int s107_00614EB0(int); virtual int s108_00614EB0(int); virtual int s109_00614EB0(int); virtual int s110_00614EB0(int); virtual int s111_00614EB0(int); virtual int s112_00614EB0(int); virtual int s113_00614EB0(int); virtual int s114_00614EB0(int); virtual int s115_00614EB0(int); virtual int s116_00614EB0(int); virtual int s117_00614EB0(int); virtual int s118_00614EB0(int); virtual int s119_00614EB0(int); virtual int s120_00614EB0(int); virtual int s121_00614EB0(int); virtual int s122_00614EB0(int); virtual int s123_00614EB0(int); virtual int s124_00614EB0(int); virtual int s125_00614EB0(int); virtual int s126_00614EB0(int); virtual int s127_00614EB0(int); };
struct V2_00614EB0 { virtual int s0_00614EB0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_00614EB0(int,int); virtual int s4_00614EB0(int,int); virtual int s5_00614EB0(int,int); virtual int s6_00614EB0(int,int); virtual int s7_00614EB0(int,int); virtual int s8_00614EB0(int,int); virtual int s9_00614EB0(int,int); virtual int s10_00614EB0(int,int); virtual int s11_00614EB0(int,int); virtual int s12_00614EB0(int,int); virtual int s13_00614EB0(int,int); virtual int s14_00614EB0(int,int); virtual int s15_00614EB0(int,int); virtual int s16_00614EB0(int,int); virtual int s17_00614EB0(int,int); virtual int s18_00614EB0(int,int); virtual int s19_00614EB0(int,int); virtual int s20_00614EB0(int,int); virtual int s21_00614EB0(int,int); virtual int s22_00614EB0(int,int); virtual int s23_00614EB0(int,int); virtual int s24_00614EB0(int,int); virtual int s25_00614EB0(int,int); virtual int s26_00614EB0(int,int); virtual int s27_00614EB0(int,int); virtual int s28_00614EB0(int,int); virtual int s29_00614EB0(int,int); virtual int s30_00614EB0(int,int); virtual int s31_00614EB0(int,int); virtual int s32_00614EB0(int,int); virtual int s33_00614EB0(int,int); virtual int s34_00614EB0(int,int); virtual int s35_00614EB0(int,int); virtual int s36_00614EB0(int,int); virtual int s37_00614EB0(int,int); virtual int s38_00614EB0(int,int); virtual int s39_00614EB0(int,int); virtual int s40_00614EB0(int,int); virtual int s41_00614EB0(int,int); virtual int s42_00614EB0(int,int); virtual int s43_00614EB0(int,int); virtual int s44_00614EB0(int,int); virtual int s45_00614EB0(int,int); virtual int s46_00614EB0(int,int); virtual int s47_00614EB0(int,int); virtual int s48_00614EB0(int,int); virtual int s49_00614EB0(int,int); virtual int s50_00614EB0(int,int); virtual int s51_00614EB0(int,int); virtual int s52_00614EB0(int,int); virtual int s53_00614EB0(int,int); virtual int s54_00614EB0(int,int); virtual int s55_00614EB0(int,int); virtual int s56_00614EB0(int,int); virtual int s57_00614EB0(int,int); virtual int s58_00614EB0(int,int); virtual int s59_00614EB0(int,int); virtual int s60_00614EB0(int,int); virtual int s61_00614EB0(int,int); virtual int s62_00614EB0(int,int); virtual int s63_00614EB0(int,int); virtual int s64_00614EB0(int,int); virtual int s65_00614EB0(int,int); virtual int s66_00614EB0(int,int); virtual int s67_00614EB0(int,int); virtual int s68_00614EB0(int,int); virtual int s69_00614EB0(int,int); virtual int s70_00614EB0(int,int); virtual int s71_00614EB0(int,int); virtual int s72_00614EB0(int,int); virtual int s73_00614EB0(int,int); virtual int s74_00614EB0(int,int); virtual int s75_00614EB0(int,int); virtual int s76_00614EB0(int,int); virtual int s77_00614EB0(int,int); virtual int s78_00614EB0(int,int); virtual int s79_00614EB0(int,int); virtual int s80_00614EB0(int,int); virtual int s81_00614EB0(int,int); virtual int s82_00614EB0(int,int); virtual int s83_00614EB0(int,int); virtual int s84_00614EB0(int,int); virtual int s85_00614EB0(int,int); virtual int s86_00614EB0(int,int); virtual int s87_00614EB0(int,int); virtual int s88_00614EB0(int,int); virtual int s89_00614EB0(int,int); virtual int s90_00614EB0(int,int); virtual int s91_00614EB0(int,int); virtual int s92_00614EB0(int,int); virtual int s93_00614EB0(int,int); virtual int s94_00614EB0(int,int); virtual int s95_00614EB0(int,int); virtual int s96_00614EB0(int,int); virtual int s97_00614EB0(int,int); virtual int s98_00614EB0(int,int); virtual int s99_00614EB0(int,int); virtual int s100_00614EB0(int,int); virtual int s101_00614EB0(int,int); virtual int s102_00614EB0(int,int); virtual int s103_00614EB0(int,int); virtual int s104_00614EB0(int,int); virtual int s105_00614EB0(int,int); virtual int s106_00614EB0(int,int); virtual int s107_00614EB0(int,int); virtual int s108_00614EB0(int,int); virtual int s109_00614EB0(int,int); virtual int s110_00614EB0(int,int); virtual int s111_00614EB0(int,int); virtual int s112_00614EB0(int,int); virtual int s113_00614EB0(int,int); virtual int s114_00614EB0(int,int); virtual int s115_00614EB0(int,int); virtual int s116_00614EB0(int,int); virtual int s117_00614EB0(int,int); virtual int s118_00614EB0(int,int); virtual int s119_00614EB0(int,int); virtual int s120_00614EB0(int,int); virtual int s121_00614EB0(int,int); virtual int s122_00614EB0(int,int); virtual int s123_00614EB0(int,int); virtual int s124_00614EB0(int,int); virtual int s125_00614EB0(int,int); virtual int s126_00614EB0(int,int); virtual int s127_00614EB0(int,int); };
struct V3_00614EB0 { virtual int s0_00614EB0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_00614EB0(int,int,int); virtual int s4_00614EB0(int,int,int); virtual int s5_00614EB0(int,int,int); virtual int s6_00614EB0(int,int,int); virtual int s7_00614EB0(int,int,int); virtual int s8_00614EB0(int,int,int); virtual int s9_00614EB0(int,int,int); virtual int s10_00614EB0(int,int,int); virtual int s11_00614EB0(int,int,int); virtual int s12_00614EB0(int,int,int); virtual int s13_00614EB0(int,int,int); virtual int s14_00614EB0(int,int,int); virtual int s15_00614EB0(int,int,int); virtual int s16_00614EB0(int,int,int); virtual int s17_00614EB0(int,int,int); virtual int s18_00614EB0(int,int,int); virtual int s19_00614EB0(int,int,int); virtual int s20_00614EB0(int,int,int); virtual int s21_00614EB0(int,int,int); virtual int s22_00614EB0(int,int,int); virtual int s23_00614EB0(int,int,int); virtual int s24_00614EB0(int,int,int); virtual int s25_00614EB0(int,int,int); virtual int s26_00614EB0(int,int,int); virtual int s27_00614EB0(int,int,int); virtual int s28_00614EB0(int,int,int); virtual int s29_00614EB0(int,int,int); virtual int s30_00614EB0(int,int,int); virtual int s31_00614EB0(int,int,int); virtual int s32_00614EB0(int,int,int); virtual int s33_00614EB0(int,int,int); virtual int s34_00614EB0(int,int,int); virtual int s35_00614EB0(int,int,int); virtual int s36_00614EB0(int,int,int); virtual int s37_00614EB0(int,int,int); virtual int s38_00614EB0(int,int,int); virtual int s39_00614EB0(int,int,int); virtual int s40_00614EB0(int,int,int); virtual int s41_00614EB0(int,int,int); virtual int s42_00614EB0(int,int,int); virtual int s43_00614EB0(int,int,int); virtual int s44_00614EB0(int,int,int); virtual int s45_00614EB0(int,int,int); virtual int s46_00614EB0(int,int,int); virtual int s47_00614EB0(int,int,int); virtual int s48_00614EB0(int,int,int); virtual int s49_00614EB0(int,int,int); virtual int s50_00614EB0(int,int,int); virtual int s51_00614EB0(int,int,int); virtual int s52_00614EB0(int,int,int); virtual int s53_00614EB0(int,int,int); virtual int s54_00614EB0(int,int,int); virtual int s55_00614EB0(int,int,int); virtual int s56_00614EB0(int,int,int); virtual int s57_00614EB0(int,int,int); virtual int s58_00614EB0(int,int,int); virtual int s59_00614EB0(int,int,int); virtual int s60_00614EB0(int,int,int); virtual int s61_00614EB0(int,int,int); virtual int s62_00614EB0(int,int,int); virtual int s63_00614EB0(int,int,int); virtual int s64_00614EB0(int,int,int); virtual int s65_00614EB0(int,int,int); virtual int s66_00614EB0(int,int,int); virtual int s67_00614EB0(int,int,int); virtual int s68_00614EB0(int,int,int); virtual int s69_00614EB0(int,int,int); virtual int s70_00614EB0(int,int,int); virtual int s71_00614EB0(int,int,int); virtual int s72_00614EB0(int,int,int); virtual int s73_00614EB0(int,int,int); virtual int s74_00614EB0(int,int,int); virtual int s75_00614EB0(int,int,int); virtual int s76_00614EB0(int,int,int); virtual int s77_00614EB0(int,int,int); virtual int s78_00614EB0(int,int,int); virtual int s79_00614EB0(int,int,int); virtual int s80_00614EB0(int,int,int); virtual int s81_00614EB0(int,int,int); virtual int s82_00614EB0(int,int,int); virtual int s83_00614EB0(int,int,int); virtual int s84_00614EB0(int,int,int); virtual int s85_00614EB0(int,int,int); virtual int s86_00614EB0(int,int,int); virtual int s87_00614EB0(int,int,int); virtual int s88_00614EB0(int,int,int); virtual int s89_00614EB0(int,int,int); virtual int s90_00614EB0(int,int,int); virtual int s91_00614EB0(int,int,int); virtual int s92_00614EB0(int,int,int); virtual int s93_00614EB0(int,int,int); virtual int s94_00614EB0(int,int,int); virtual int s95_00614EB0(int,int,int); virtual int s96_00614EB0(int,int,int); virtual int s97_00614EB0(int,int,int); virtual int s98_00614EB0(int,int,int); virtual int s99_00614EB0(int,int,int); virtual int s100_00614EB0(int,int,int); virtual int s101_00614EB0(int,int,int); virtual int s102_00614EB0(int,int,int); virtual int s103_00614EB0(int,int,int); virtual int s104_00614EB0(int,int,int); virtual int s105_00614EB0(int,int,int); virtual int s106_00614EB0(int,int,int); virtual int s107_00614EB0(int,int,int); virtual int s108_00614EB0(int,int,int); virtual int s109_00614EB0(int,int,int); virtual int s110_00614EB0(int,int,int); virtual int s111_00614EB0(int,int,int); virtual int s112_00614EB0(int,int,int); virtual int s113_00614EB0(int,int,int); virtual int s114_00614EB0(int,int,int); virtual int s115_00614EB0(int,int,int); virtual int s116_00614EB0(int,int,int); virtual int s117_00614EB0(int,int,int); virtual int s118_00614EB0(int,int,int); virtual int s119_00614EB0(int,int,int); virtual int s120_00614EB0(int,int,int); virtual int s121_00614EB0(int,int,int); virtual int s122_00614EB0(int,int,int); virtual int s123_00614EB0(int,int,int); virtual int s124_00614EB0(int,int,int); virtual int s125_00614EB0(int,int,int); virtual int s126_00614EB0(int,int,int); virtual int s127_00614EB0(int,int,int); };
struct V4_00614EB0 { virtual int s0_00614EB0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_00614EB0(int,int,int,int); virtual int s4_00614EB0(int,int,int,int); virtual int s5_00614EB0(int,int,int,int); virtual int s6_00614EB0(int,int,int,int); virtual int s7_00614EB0(int,int,int,int); virtual int s8_00614EB0(int,int,int,int); virtual int s9_00614EB0(int,int,int,int); virtual int s10_00614EB0(int,int,int,int); virtual int s11_00614EB0(int,int,int,int); virtual int s12_00614EB0(int,int,int,int); virtual int s13_00614EB0(int,int,int,int); virtual int s14_00614EB0(int,int,int,int); virtual int s15_00614EB0(int,int,int,int); virtual int s16_00614EB0(int,int,int,int); virtual int s17_00614EB0(int,int,int,int); virtual int s18_00614EB0(int,int,int,int); virtual int s19_00614EB0(int,int,int,int); virtual int s20_00614EB0(int,int,int,int); virtual int s21_00614EB0(int,int,int,int); virtual int s22_00614EB0(int,int,int,int); virtual int s23_00614EB0(int,int,int,int); virtual int s24_00614EB0(int,int,int,int); virtual int s25_00614EB0(int,int,int,int); virtual int s26_00614EB0(int,int,int,int); virtual int s27_00614EB0(int,int,int,int); virtual int s28_00614EB0(int,int,int,int); virtual int s29_00614EB0(int,int,int,int); virtual int s30_00614EB0(int,int,int,int); virtual int s31_00614EB0(int,int,int,int); virtual int s32_00614EB0(int,int,int,int); virtual int s33_00614EB0(int,int,int,int); virtual int s34_00614EB0(int,int,int,int); virtual int s35_00614EB0(int,int,int,int); virtual int s36_00614EB0(int,int,int,int); virtual int s37_00614EB0(int,int,int,int); virtual int s38_00614EB0(int,int,int,int); virtual int s39_00614EB0(int,int,int,int); virtual int s40_00614EB0(int,int,int,int); virtual int s41_00614EB0(int,int,int,int); virtual int s42_00614EB0(int,int,int,int); virtual int s43_00614EB0(int,int,int,int); virtual int s44_00614EB0(int,int,int,int); virtual int s45_00614EB0(int,int,int,int); virtual int s46_00614EB0(int,int,int,int); virtual int s47_00614EB0(int,int,int,int); virtual int s48_00614EB0(int,int,int,int); virtual int s49_00614EB0(int,int,int,int); virtual int s50_00614EB0(int,int,int,int); virtual int s51_00614EB0(int,int,int,int); virtual int s52_00614EB0(int,int,int,int); virtual int s53_00614EB0(int,int,int,int); virtual int s54_00614EB0(int,int,int,int); virtual int s55_00614EB0(int,int,int,int); virtual int s56_00614EB0(int,int,int,int); virtual int s57_00614EB0(int,int,int,int); virtual int s58_00614EB0(int,int,int,int); virtual int s59_00614EB0(int,int,int,int); virtual int s60_00614EB0(int,int,int,int); virtual int s61_00614EB0(int,int,int,int); virtual int s62_00614EB0(int,int,int,int); virtual int s63_00614EB0(int,int,int,int); virtual int s64_00614EB0(int,int,int,int); virtual int s65_00614EB0(int,int,int,int); virtual int s66_00614EB0(int,int,int,int); virtual int s67_00614EB0(int,int,int,int); virtual int s68_00614EB0(int,int,int,int); virtual int s69_00614EB0(int,int,int,int); virtual int s70_00614EB0(int,int,int,int); virtual int s71_00614EB0(int,int,int,int); virtual int s72_00614EB0(int,int,int,int); virtual int s73_00614EB0(int,int,int,int); virtual int s74_00614EB0(int,int,int,int); virtual int s75_00614EB0(int,int,int,int); virtual int s76_00614EB0(int,int,int,int); virtual int s77_00614EB0(int,int,int,int); virtual int s78_00614EB0(int,int,int,int); virtual int s79_00614EB0(int,int,int,int); virtual int s80_00614EB0(int,int,int,int); virtual int s81_00614EB0(int,int,int,int); virtual int s82_00614EB0(int,int,int,int); virtual int s83_00614EB0(int,int,int,int); virtual int s84_00614EB0(int,int,int,int); virtual int s85_00614EB0(int,int,int,int); virtual int s86_00614EB0(int,int,int,int); virtual int s87_00614EB0(int,int,int,int); virtual int s88_00614EB0(int,int,int,int); virtual int s89_00614EB0(int,int,int,int); virtual int s90_00614EB0(int,int,int,int); virtual int s91_00614EB0(int,int,int,int); virtual int s92_00614EB0(int,int,int,int); virtual int s93_00614EB0(int,int,int,int); virtual int s94_00614EB0(int,int,int,int); virtual int s95_00614EB0(int,int,int,int); virtual int s96_00614EB0(int,int,int,int); virtual int s97_00614EB0(int,int,int,int); virtual int s98_00614EB0(int,int,int,int); virtual int s99_00614EB0(int,int,int,int); virtual int s100_00614EB0(int,int,int,int); virtual int s101_00614EB0(int,int,int,int); virtual int s102_00614EB0(int,int,int,int); virtual int s103_00614EB0(int,int,int,int); virtual int s104_00614EB0(int,int,int,int); virtual int s105_00614EB0(int,int,int,int); virtual int s106_00614EB0(int,int,int,int); virtual int s107_00614EB0(int,int,int,int); virtual int s108_00614EB0(int,int,int,int); virtual int s109_00614EB0(int,int,int,int); virtual int s110_00614EB0(int,int,int,int); virtual int s111_00614EB0(int,int,int,int); virtual int s112_00614EB0(int,int,int,int); virtual int s113_00614EB0(int,int,int,int); virtual int s114_00614EB0(int,int,int,int); virtual int s115_00614EB0(int,int,int,int); virtual int s116_00614EB0(int,int,int,int); virtual int s117_00614EB0(int,int,int,int); virtual int s118_00614EB0(int,int,int,int); virtual int s119_00614EB0(int,int,int,int); virtual int s120_00614EB0(int,int,int,int); virtual int s121_00614EB0(int,int,int,int); virtual int s122_00614EB0(int,int,int,int); virtual int s123_00614EB0(int,int,int,int); virtual int s124_00614EB0(int,int,int,int); virtual int s125_00614EB0(int,int,int,int); virtual int s126_00614EB0(int,int,int,int); virtual int s127_00614EB0(int,int,int,int); };
struct V5_00614EB0 { virtual int s0_00614EB0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_00614EB0(int,int,int,int,int); virtual int s4_00614EB0(int,int,int,int,int); virtual int s5_00614EB0(int,int,int,int,int); virtual int s6_00614EB0(int,int,int,int,int); virtual int s7_00614EB0(int,int,int,int,int); virtual int s8_00614EB0(int,int,int,int,int); virtual int s9_00614EB0(int,int,int,int,int); virtual int s10_00614EB0(int,int,int,int,int); virtual int s11_00614EB0(int,int,int,int,int); virtual int s12_00614EB0(int,int,int,int,int); virtual int s13_00614EB0(int,int,int,int,int); virtual int s14_00614EB0(int,int,int,int,int); virtual int s15_00614EB0(int,int,int,int,int); virtual int s16_00614EB0(int,int,int,int,int); virtual int s17_00614EB0(int,int,int,int,int); virtual int s18_00614EB0(int,int,int,int,int); virtual int s19_00614EB0(int,int,int,int,int); virtual int s20_00614EB0(int,int,int,int,int); virtual int s21_00614EB0(int,int,int,int,int); virtual int s22_00614EB0(int,int,int,int,int); virtual int s23_00614EB0(int,int,int,int,int); virtual int s24_00614EB0(int,int,int,int,int); virtual int s25_00614EB0(int,int,int,int,int); virtual int s26_00614EB0(int,int,int,int,int); virtual int s27_00614EB0(int,int,int,int,int); virtual int s28_00614EB0(int,int,int,int,int); virtual int s29_00614EB0(int,int,int,int,int); virtual int s30_00614EB0(int,int,int,int,int); virtual int s31_00614EB0(int,int,int,int,int); virtual int s32_00614EB0(int,int,int,int,int); virtual int s33_00614EB0(int,int,int,int,int); virtual int s34_00614EB0(int,int,int,int,int); virtual int s35_00614EB0(int,int,int,int,int); virtual int s36_00614EB0(int,int,int,int,int); virtual int s37_00614EB0(int,int,int,int,int); virtual int s38_00614EB0(int,int,int,int,int); virtual int s39_00614EB0(int,int,int,int,int); virtual int s40_00614EB0(int,int,int,int,int); virtual int s41_00614EB0(int,int,int,int,int); virtual int s42_00614EB0(int,int,int,int,int); virtual int s43_00614EB0(int,int,int,int,int); virtual int s44_00614EB0(int,int,int,int,int); virtual int s45_00614EB0(int,int,int,int,int); virtual int s46_00614EB0(int,int,int,int,int); virtual int s47_00614EB0(int,int,int,int,int); virtual int s48_00614EB0(int,int,int,int,int); virtual int s49_00614EB0(int,int,int,int,int); virtual int s50_00614EB0(int,int,int,int,int); virtual int s51_00614EB0(int,int,int,int,int); virtual int s52_00614EB0(int,int,int,int,int); virtual int s53_00614EB0(int,int,int,int,int); virtual int s54_00614EB0(int,int,int,int,int); virtual int s55_00614EB0(int,int,int,int,int); virtual int s56_00614EB0(int,int,int,int,int); virtual int s57_00614EB0(int,int,int,int,int); virtual int s58_00614EB0(int,int,int,int,int); virtual int s59_00614EB0(int,int,int,int,int); virtual int s60_00614EB0(int,int,int,int,int); virtual int s61_00614EB0(int,int,int,int,int); virtual int s62_00614EB0(int,int,int,int,int); virtual int s63_00614EB0(int,int,int,int,int); virtual int s64_00614EB0(int,int,int,int,int); virtual int s65_00614EB0(int,int,int,int,int); virtual int s66_00614EB0(int,int,int,int,int); virtual int s67_00614EB0(int,int,int,int,int); virtual int s68_00614EB0(int,int,int,int,int); virtual int s69_00614EB0(int,int,int,int,int); virtual int s70_00614EB0(int,int,int,int,int); virtual int s71_00614EB0(int,int,int,int,int); virtual int s72_00614EB0(int,int,int,int,int); virtual int s73_00614EB0(int,int,int,int,int); virtual int s74_00614EB0(int,int,int,int,int); virtual int s75_00614EB0(int,int,int,int,int); virtual int s76_00614EB0(int,int,int,int,int); virtual int s77_00614EB0(int,int,int,int,int); virtual int s78_00614EB0(int,int,int,int,int); virtual int s79_00614EB0(int,int,int,int,int); virtual int s80_00614EB0(int,int,int,int,int); virtual int s81_00614EB0(int,int,int,int,int); virtual int s82_00614EB0(int,int,int,int,int); virtual int s83_00614EB0(int,int,int,int,int); virtual int s84_00614EB0(int,int,int,int,int); virtual int s85_00614EB0(int,int,int,int,int); virtual int s86_00614EB0(int,int,int,int,int); virtual int s87_00614EB0(int,int,int,int,int); virtual int s88_00614EB0(int,int,int,int,int); virtual int s89_00614EB0(int,int,int,int,int); virtual int s90_00614EB0(int,int,int,int,int); virtual int s91_00614EB0(int,int,int,int,int); virtual int s92_00614EB0(int,int,int,int,int); virtual int s93_00614EB0(int,int,int,int,int); virtual int s94_00614EB0(int,int,int,int,int); virtual int s95_00614EB0(int,int,int,int,int); virtual int s96_00614EB0(int,int,int,int,int); virtual int s97_00614EB0(int,int,int,int,int); virtual int s98_00614EB0(int,int,int,int,int); virtual int s99_00614EB0(int,int,int,int,int); virtual int s100_00614EB0(int,int,int,int,int); virtual int s101_00614EB0(int,int,int,int,int); virtual int s102_00614EB0(int,int,int,int,int); virtual int s103_00614EB0(int,int,int,int,int); virtual int s104_00614EB0(int,int,int,int,int); virtual int s105_00614EB0(int,int,int,int,int); virtual int s106_00614EB0(int,int,int,int,int); virtual int s107_00614EB0(int,int,int,int,int); virtual int s108_00614EB0(int,int,int,int,int); virtual int s109_00614EB0(int,int,int,int,int); virtual int s110_00614EB0(int,int,int,int,int); virtual int s111_00614EB0(int,int,int,int,int); virtual int s112_00614EB0(int,int,int,int,int); virtual int s113_00614EB0(int,int,int,int,int); virtual int s114_00614EB0(int,int,int,int,int); virtual int s115_00614EB0(int,int,int,int,int); virtual int s116_00614EB0(int,int,int,int,int); virtual int s117_00614EB0(int,int,int,int,int); virtual int s118_00614EB0(int,int,int,int,int); virtual int s119_00614EB0(int,int,int,int,int); virtual int s120_00614EB0(int,int,int,int,int); virtual int s121_00614EB0(int,int,int,int,int); virtual int s122_00614EB0(int,int,int,int,int); virtual int s123_00614EB0(int,int,int,int,int); virtual int s124_00614EB0(int,int,int,int,int); virtual int s125_00614EB0(int,int,int,int,int); virtual int s126_00614EB0(int,int,int,int,int); virtual int s127_00614EB0(int,int,int,int,int); };
#define VC0(o,n) ((V0_00614EB0*)(o))->s##n()
#define VC1(o,n,a0) ((V1_00614EB0*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_00614EB0*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_00614EB0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_00614EB0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_00614EB0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

struct Lk614_00614EB0 { virtual void v0_00614EB0(); virtual void Lock(); virtual void Unlock(); int st; };
struct Hp614_00614EB0 { void *Alloc(unsigned n); };
struct G614_00614EB0 {
    Lk614_00614EB0 lock; Hp614_00614EB0 heap;
    void *Alloc(unsigned n) { Lk614_00614EB0 *l = &lock; l->Lock(); void *p = heap.Alloc(n); l->Unlock(); return p; }
};
extern G614_00614EB0 g614_00614EB0;
struct Al614_00614EB0 {
    unsigned long *allocate(unsigned n) {
        return (unsigned long *)g614_00614EB0.Alloc(n * sizeof(unsigned long));
    }
};
struct V614_00614EB0 {
    unsigned long *b, *e, *c;
    V614_00614EB0(unsigned n, const unsigned long &v, const Al614_00614EB0 &a);
};
#pragma code_seg(".text$00614EB0")
V614_00614EB0::V614_00614EB0(unsigned n, const unsigned long &v, const Al614_00614EB0 &a) : b(0), e(0), c(0)
{
    b = Al614_00614EB0().allocate(n);
    e = b;
    c = b + n;
    unsigned long *p = b;
    for (; n > 0; --n) {
        *p = v;
        ++p;
    }
    e = p;
}
#pragma code_seg()



