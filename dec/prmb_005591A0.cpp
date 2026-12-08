//@@block 005591A0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Train_00a9cc60_VT {        // vtable 00a9cc60, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int HasProperty(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4Train_00a9ccc4_VT {        // vtable 00a9ccc4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Train_00a9cce0_VT {        // vtable 00a9cce0, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int slot9(int);   // +0x24
    virtual int GetBoundingBox(int, int);   // +0x28
    virtual int GetBoundingCityCells(int);   // +0x2c
    virtual int SetRemovalFlags(int);   // +0x30
    virtual int UnsetRemovalFlags(int);   // +0x34
    virtual int CanRemove(int);   // +0x38
    virtual int slot15(int, int);   // +0x3c
    virtual int GetHighlight();   // +0x40
    virtual int SetHighlight(int, int);   // +0x44
    virtual int SetVisibility(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x4c
    virtual int GetOrCreatePlaceableObject();   // +0x50
    virtual int SetPlaceableObject(int);   // +0x54
    virtual int IsOccupantGroup(int);   // +0x58
    virtual int AddOccupantGroup(int);   // +0x5c
    virtual int GetOccupantGroups(int);   // +0x60
    virtual int GetOccupantManagerBBox(int);   // +0x64
    virtual int SetOccupantManagerBBox(int);   // +0x68
    virtual int CanHandleOccupant(int);   // +0x6c
    virtual int DebugDumpEdgeTypes(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
// ---- end generated types ----
#include <windows.h>
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata;
#define int3() do{}while(0)
typedef unsigned long long uint5; typedef unsigned long long uint6; typedef unsigned long long uint7; typedef int int3; typedef long long int5; typedef long long int6; typedef long long int7; typedef unsigned long long ulonglong2; typedef unsigned char undefined9;
#define halt_baddata() do{}while(0)
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define CONCAT11(a,b) ((ushort)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB11(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte)(x))
#define CONCAT12(a,b) ((uint)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB12(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define CONCAT13(a,b) ((uint)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB13(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define CONCAT14(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB14(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define CONCAT15(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB15(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong)(x))
#define SEXT15(x) ((longlong)(x))
#define CONCAT16(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB16(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong)(x))
#define SEXT16(x) ((longlong)(x))
#define CONCAT17(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB17(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong)(x))
#define SEXT17(x) ((longlong)(x))
#define CONCAT18(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB18(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT21(a,b) ((uint)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB21(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte)(x))
#define CONCAT22(a,b) ((uint)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB22(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define CONCAT23(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB23(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define CONCAT24(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB24(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define CONCAT25(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB25(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong)(x))
#define SEXT25(x) ((longlong)(x))
#define CONCAT26(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB26(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong)(x))
#define SEXT26(x) ((longlong)(x))
#define CONCAT27(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB27(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong)(x))
#define SEXT27(x) ((longlong)(x))
#define CONCAT28(a,b) ((float10)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB28(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT31(a,b) ((uint)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB31(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte)(x))
#define CONCAT32(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB32(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define CONCAT33(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB33(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define CONCAT34(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB34(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define CONCAT35(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB35(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong)(x))
#define SEXT35(x) ((longlong)(x))
#define CONCAT36(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB36(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong)(x))
#define SEXT36(x) ((longlong)(x))
#define CONCAT37(a,b) ((float10)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB37(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong)(x))
#define SEXT37(x) ((longlong)(x))
#define CONCAT38(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB38(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT41(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB41(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte)(x))
#define CONCAT42(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB42(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define CONCAT43(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB43(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define CONCAT44(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB44(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define CONCAT45(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB45(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong)(x))
#define SEXT45(x) ((longlong)(x))
#define CONCAT46(a,b) ((float10)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB46(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong)(x))
#define SEXT46(x) ((longlong)(x))
#define CONCAT47(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB47(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong)(x))
#define SEXT47(x) ((longlong)(x))
#define CONCAT48(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB48(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT51(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB51(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte)(x))
#define CONCAT52(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB52(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define CONCAT53(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB53(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define CONCAT54(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB54(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define CONCAT55(a,b) ((float10)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB55(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong)(x))
#define SEXT55(x) ((longlong)(x))
#define CONCAT56(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB56(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong)(x))
#define SEXT56(x) ((longlong)(x))
#define CONCAT57(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB57(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong)(x))
#define SEXT57(x) ((longlong)(x))
#define CONCAT58(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB58(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT61(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB61(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte)(x))
#define CONCAT62(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB62(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define CONCAT63(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB63(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define CONCAT64(a,b) ((float10)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB64(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define CONCAT65(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB65(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong)(x))
#define SEXT65(x) ((longlong)(x))
#define CONCAT66(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB66(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong)(x))
#define SEXT66(x) ((longlong)(x))
#define CONCAT67(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB67(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong)(x))
#define SEXT67(x) ((longlong)(x))
#define CONCAT68(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB68(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT71(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB71(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte)(x))
#define CONCAT72(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB72(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define CONCAT73(a,b) ((float10)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB73(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define CONCAT74(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB74(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define CONCAT75(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB75(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong)(x))
#define SEXT75(x) ((longlong)(x))
#define CONCAT76(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB76(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong)(x))
#define SEXT76(x) ((longlong)(x))
#define CONCAT77(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB77(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong)(x))
#define SEXT77(x) ((longlong)(x))
#define CONCAT78(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB78(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT81(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB81(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte)(x))
#define CONCAT82(a,b) ((float10)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB82(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define CONCAT83(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB83(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define CONCAT84(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB84(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define CONCAT85(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB85(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong)(x))
#define SEXT85(x) ((longlong)(x))
#define CONCAT86(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB86(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong)(x))
#define SEXT86(x) ((longlong)(x))
#define CONCAT87(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB87(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong)(x))
#define SEXT87(x) ((longlong)(x))
#define CONCAT88(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB88(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
/* WARNING: Removing unreachable block (ram,0x0055227a) */ /* WARNING: Removing unreachable block (ram,0x005523a2) */ void __fastcall FUN_00552000(int *param_1, int _edx, float param_2);
/* WARNING: Removing unreachable block (ram,0x00559542) */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ char __fastcall FUN_005591a0(int *param_1, int _edx, float param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ uint __fastcall FUN_0055d210(int *param_1);
uint FUN_0046b4a0(...);
uint FUN_004bb9e0(...);
uint FUN_004f7bb0(...);
uint FUN_004f7d20(...);
uint FUN_004f7d90(...);
uint FUN_004fa960(...);
uint FUN_004fdf90(...);
uint FUN_00508c50(...);
uint FUN_0054e920(...);
uint FUN_00557680(...);
uint FUN_0055f7b0(...);
uint FUN_00602640(...);
uint FUN_0088fedf(...);
uint FUN_00890377(...);
uint FUN_008905c4(...);
uint FUN_008905f0(...);
uint FUN_0090cf63(...);
uint FUN_00913a46(...);
uint FUN_00a6d837(...);
extern undefined DAT_00b09a04;
extern undefined DAT_00b09a08;
extern undefined DAT_00b09a0c;
extern undefined DAT_00b21d5c;
extern undefined DAT_00b2295c;
extern undefined DAT_00b22964;
extern undefined DAT_00b43d54;
extern undefined DAT_00b43dc4;
extern undefined _DAT_00b0a090;
extern undefined _DAT_00b0a0e8;
extern undefined _DAT_00b22958;


struct V0 { virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7(); virtual int s8(); virtual int s9(); virtual int s10(); virtual int s11(); virtual int s12(); virtual int s13(); virtual int s14(); virtual int s15(); virtual int s16(); virtual int s17(); virtual int s18(); virtual int s19(); virtual int s20(); virtual int s21(); virtual int s22(); virtual int s23(); virtual int s24(); virtual int s25(); virtual int s26(); virtual int s27(); virtual int s28(); virtual int s29(); virtual int s30(); virtual int s31(); virtual int s32(); virtual int s33(); virtual int s34(); virtual int s35(); virtual int s36(); virtual int s37(); virtual int s38(); virtual int s39(); virtual int s40(); virtual int s41(); virtual int s42(); virtual int s43(); virtual int s44(); virtual int s45(); virtual int s46(); virtual int s47(); virtual int s48(); virtual int s49(); virtual int s50(); virtual int s51(); virtual int s52(); virtual int s53(); virtual int s54(); virtual int s55(); virtual int s56(); virtual int s57(); virtual int s58(); virtual int s59(); virtual int s60(); virtual int s61(); virtual int s62(); virtual int s63(); virtual int s64(); virtual int s65(); virtual int s66(); virtual int s67(); virtual int s68(); virtual int s69(); virtual int s70(); virtual int s71(); virtual int s72(); virtual int s73(); virtual int s74(); virtual int s75(); virtual int s76(); virtual int s77(); virtual int s78(); virtual int s79(); virtual int s80(); virtual int s81(); virtual int s82(); virtual int s83(); virtual int s84(); virtual int s85(); virtual int s86(); virtual int s87(); virtual int s88(); virtual int s89(); virtual int s90(); virtual int s91(); virtual int s92(); virtual int s93(); virtual int s94(); virtual int s95(); virtual int s96(); virtual int s97(); virtual int s98(); virtual int s99(); virtual int s100(); virtual int s101(); virtual int s102(); virtual int s103(); virtual int s104(); virtual int s105(); virtual int s106(); virtual int s107(); virtual int s108(); virtual int s109(); virtual int s110(); virtual int s111(); virtual int s112(); virtual int s113(); virtual int s114(); virtual int s115(); virtual int s116(); virtual int s117(); virtual int s118(); virtual int s119(); virtual int s120(); virtual int s121(); virtual int s122(); virtual int s123(); virtual int s124(); virtual int s125(); virtual int s126(); virtual int s127(); };
struct V1 { virtual int s0(int); virtual int s1(int); virtual int s2(int); virtual int s3(int); virtual int s4(int); virtual int s5(int); virtual int s6(int); virtual int s7(int); virtual int s8(int); virtual int s9(int); virtual int s10(int); virtual int s11(int); virtual int s12(int); virtual int s13(int); virtual int s14(int); virtual int s15(int); virtual int s16(int); virtual int s17(int); virtual int s18(int); virtual int s19(int); virtual int s20(int); virtual int s21(int); virtual int s22(int); virtual int s23(int); virtual int s24(int); virtual int s25(int); virtual int s26(int); virtual int s27(int); virtual int s28(int); virtual int s29(int); virtual int s30(int); virtual int s31(int); virtual int s32(int); virtual int s33(int); virtual int s34(int); virtual int s35(int); virtual int s36(int); virtual int s37(int); virtual int s38(int); virtual int s39(int); virtual int s40(int); virtual int s41(int); virtual int s42(int); virtual int s43(int); virtual int s44(int); virtual int s45(int); virtual int s46(int); virtual int s47(int); virtual int s48(int); virtual int s49(int); virtual int s50(int); virtual int s51(int); virtual int s52(int); virtual int s53(int); virtual int s54(int); virtual int s55(int); virtual int s56(int); virtual int s57(int); virtual int s58(int); virtual int s59(int); virtual int s60(int); virtual int s61(int); virtual int s62(int); virtual int s63(int); virtual int s64(int); virtual int s65(int); virtual int s66(int); virtual int s67(int); virtual int s68(int); virtual int s69(int); virtual int s70(int); virtual int s71(int); virtual int s72(int); virtual int s73(int); virtual int s74(int); virtual int s75(int); virtual int s76(int); virtual int s77(int); virtual int s78(int); virtual int s79(int); virtual int s80(int); virtual int s81(int); virtual int s82(int); virtual int s83(int); virtual int s84(int); virtual int s85(int); virtual int s86(int); virtual int s87(int); virtual int s88(int); virtual int s89(int); virtual int s90(int); virtual int s91(int); virtual int s92(int); virtual int s93(int); virtual int s94(int); virtual int s95(int); virtual int s96(int); virtual int s97(int); virtual int s98(int); virtual int s99(int); virtual int s100(int); virtual int s101(int); virtual int s102(int); virtual int s103(int); virtual int s104(int); virtual int s105(int); virtual int s106(int); virtual int s107(int); virtual int s108(int); virtual int s109(int); virtual int s110(int); virtual int s111(int); virtual int s112(int); virtual int s113(int); virtual int s114(int); virtual int s115(int); virtual int s116(int); virtual int s117(int); virtual int s118(int); virtual int s119(int); virtual int s120(int); virtual int s121(int); virtual int s122(int); virtual int s123(int); virtual int s124(int); virtual int s125(int); virtual int s126(int); virtual int s127(int); };
struct V2 { virtual int s0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3(int,int); virtual int s4(int,int); virtual int s5(int,int); virtual int s6(int,int); virtual int s7(int,int); virtual int s8(int,int); virtual int s9(int,int); virtual int s10(int,int); virtual int s11(int,int); virtual int s12(int,int); virtual int s13(int,int); virtual int s14(int,int); virtual int s15(int,int); virtual int s16(int,int); virtual int s17(int,int); virtual int s18(int,int); virtual int s19(int,int); virtual int s20(int,int); virtual int s21(int,int); virtual int s22(int,int); virtual int s23(int,int); virtual int s24(int,int); virtual int s25(int,int); virtual int s26(int,int); virtual int s27(int,int); virtual int s28(int,int); virtual int s29(int,int); virtual int s30(int,int); virtual int s31(int,int); virtual int s32(int,int); virtual int s33(int,int); virtual int s34(int,int); virtual int s35(int,int); virtual int s36(int,int); virtual int s37(int,int); virtual int s38(int,int); virtual int s39(int,int); virtual int s40(int,int); virtual int s41(int,int); virtual int s42(int,int); virtual int s43(int,int); virtual int s44(int,int); virtual int s45(int,int); virtual int s46(int,int); virtual int s47(int,int); virtual int s48(int,int); virtual int s49(int,int); virtual int s50(int,int); virtual int s51(int,int); virtual int s52(int,int); virtual int s53(int,int); virtual int s54(int,int); virtual int s55(int,int); virtual int s56(int,int); virtual int s57(int,int); virtual int s58(int,int); virtual int s59(int,int); virtual int s60(int,int); virtual int s61(int,int); virtual int s62(int,int); virtual int s63(int,int); virtual int s64(int,int); virtual int s65(int,int); virtual int s66(int,int); virtual int s67(int,int); virtual int s68(int,int); virtual int s69(int,int); virtual int s70(int,int); virtual int s71(int,int); virtual int s72(int,int); virtual int s73(int,int); virtual int s74(int,int); virtual int s75(int,int); virtual int s76(int,int); virtual int s77(int,int); virtual int s78(int,int); virtual int s79(int,int); virtual int s80(int,int); virtual int s81(int,int); virtual int s82(int,int); virtual int s83(int,int); virtual int s84(int,int); virtual int s85(int,int); virtual int s86(int,int); virtual int s87(int,int); virtual int s88(int,int); virtual int s89(int,int); virtual int s90(int,int); virtual int s91(int,int); virtual int s92(int,int); virtual int s93(int,int); virtual int s94(int,int); virtual int s95(int,int); virtual int s96(int,int); virtual int s97(int,int); virtual int s98(int,int); virtual int s99(int,int); virtual int s100(int,int); virtual int s101(int,int); virtual int s102(int,int); virtual int s103(int,int); virtual int s104(int,int); virtual int s105(int,int); virtual int s106(int,int); virtual int s107(int,int); virtual int s108(int,int); virtual int s109(int,int); virtual int s110(int,int); virtual int s111(int,int); virtual int s112(int,int); virtual int s113(int,int); virtual int s114(int,int); virtual int s115(int,int); virtual int s116(int,int); virtual int s117(int,int); virtual int s118(int,int); virtual int s119(int,int); virtual int s120(int,int); virtual int s121(int,int); virtual int s122(int,int); virtual int s123(int,int); virtual int s124(int,int); virtual int s125(int,int); virtual int s126(int,int); virtual int s127(int,int); };
struct V3 { virtual int s0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3(int,int,int); virtual int s4(int,int,int); virtual int s5(int,int,int); virtual int s6(int,int,int); virtual int s7(int,int,int); virtual int s8(int,int,int); virtual int s9(int,int,int); virtual int s10(int,int,int); virtual int s11(int,int,int); virtual int s12(int,int,int); virtual int s13(int,int,int); virtual int s14(int,int,int); virtual int s15(int,int,int); virtual int s16(int,int,int); virtual int s17(int,int,int); virtual int s18(int,int,int); virtual int s19(int,int,int); virtual int s20(int,int,int); virtual int s21(int,int,int); virtual int s22(int,int,int); virtual int s23(int,int,int); virtual int s24(int,int,int); virtual int s25(int,int,int); virtual int s26(int,int,int); virtual int s27(int,int,int); virtual int s28(int,int,int); virtual int s29(int,int,int); virtual int s30(int,int,int); virtual int s31(int,int,int); virtual int s32(int,int,int); virtual int s33(int,int,int); virtual int s34(int,int,int); virtual int s35(int,int,int); virtual int s36(int,int,int); virtual int s37(int,int,int); virtual int s38(int,int,int); virtual int s39(int,int,int); virtual int s40(int,int,int); virtual int s41(int,int,int); virtual int s42(int,int,int); virtual int s43(int,int,int); virtual int s44(int,int,int); virtual int s45(int,int,int); virtual int s46(int,int,int); virtual int s47(int,int,int); virtual int s48(int,int,int); virtual int s49(int,int,int); virtual int s50(int,int,int); virtual int s51(int,int,int); virtual int s52(int,int,int); virtual int s53(int,int,int); virtual int s54(int,int,int); virtual int s55(int,int,int); virtual int s56(int,int,int); virtual int s57(int,int,int); virtual int s58(int,int,int); virtual int s59(int,int,int); virtual int s60(int,int,int); virtual int s61(int,int,int); virtual int s62(int,int,int); virtual int s63(int,int,int); virtual int s64(int,int,int); virtual int s65(int,int,int); virtual int s66(int,int,int); virtual int s67(int,int,int); virtual int s68(int,int,int); virtual int s69(int,int,int); virtual int s70(int,int,int); virtual int s71(int,int,int); virtual int s72(int,int,int); virtual int s73(int,int,int); virtual int s74(int,int,int); virtual int s75(int,int,int); virtual int s76(int,int,int); virtual int s77(int,int,int); virtual int s78(int,int,int); virtual int s79(int,int,int); virtual int s80(int,int,int); virtual int s81(int,int,int); virtual int s82(int,int,int); virtual int s83(int,int,int); virtual int s84(int,int,int); virtual int s85(int,int,int); virtual int s86(int,int,int); virtual int s87(int,int,int); virtual int s88(int,int,int); virtual int s89(int,int,int); virtual int s90(int,int,int); virtual int s91(int,int,int); virtual int s92(int,int,int); virtual int s93(int,int,int); virtual int s94(int,int,int); virtual int s95(int,int,int); virtual int s96(int,int,int); virtual int s97(int,int,int); virtual int s98(int,int,int); virtual int s99(int,int,int); virtual int s100(int,int,int); virtual int s101(int,int,int); virtual int s102(int,int,int); virtual int s103(int,int,int); virtual int s104(int,int,int); virtual int s105(int,int,int); virtual int s106(int,int,int); virtual int s107(int,int,int); virtual int s108(int,int,int); virtual int s109(int,int,int); virtual int s110(int,int,int); virtual int s111(int,int,int); virtual int s112(int,int,int); virtual int s113(int,int,int); virtual int s114(int,int,int); virtual int s115(int,int,int); virtual int s116(int,int,int); virtual int s117(int,int,int); virtual int s118(int,int,int); virtual int s119(int,int,int); virtual int s120(int,int,int); virtual int s121(int,int,int); virtual int s122(int,int,int); virtual int s123(int,int,int); virtual int s124(int,int,int); virtual int s125(int,int,int); virtual int s126(int,int,int); virtual int s127(int,int,int); };
struct V4 { virtual int s0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3(int,int,int,int); virtual int s4(int,int,int,int); virtual int s5(int,int,int,int); virtual int s6(int,int,int,int); virtual int s7(int,int,int,int); virtual int s8(int,int,int,int); virtual int s9(int,int,int,int); virtual int s10(int,int,int,int); virtual int s11(int,int,int,int); virtual int s12(int,int,int,int); virtual int s13(int,int,int,int); virtual int s14(int,int,int,int); virtual int s15(int,int,int,int); virtual int s16(int,int,int,int); virtual int s17(int,int,int,int); virtual int s18(int,int,int,int); virtual int s19(int,int,int,int); virtual int s20(int,int,int,int); virtual int s21(int,int,int,int); virtual int s22(int,int,int,int); virtual int s23(int,int,int,int); virtual int s24(int,int,int,int); virtual int s25(int,int,int,int); virtual int s26(int,int,int,int); virtual int s27(int,int,int,int); virtual int s28(int,int,int,int); virtual int s29(int,int,int,int); virtual int s30(int,int,int,int); virtual int s31(int,int,int,int); virtual int s32(int,int,int,int); virtual int s33(int,int,int,int); virtual int s34(int,int,int,int); virtual int s35(int,int,int,int); virtual int s36(int,int,int,int); virtual int s37(int,int,int,int); virtual int s38(int,int,int,int); virtual int s39(int,int,int,int); virtual int s40(int,int,int,int); virtual int s41(int,int,int,int); virtual int s42(int,int,int,int); virtual int s43(int,int,int,int); virtual int s44(int,int,int,int); virtual int s45(int,int,int,int); virtual int s46(int,int,int,int); virtual int s47(int,int,int,int); virtual int s48(int,int,int,int); virtual int s49(int,int,int,int); virtual int s50(int,int,int,int); virtual int s51(int,int,int,int); virtual int s52(int,int,int,int); virtual int s53(int,int,int,int); virtual int s54(int,int,int,int); virtual int s55(int,int,int,int); virtual int s56(int,int,int,int); virtual int s57(int,int,int,int); virtual int s58(int,int,int,int); virtual int s59(int,int,int,int); virtual int s60(int,int,int,int); virtual int s61(int,int,int,int); virtual int s62(int,int,int,int); virtual int s63(int,int,int,int); virtual int s64(int,int,int,int); virtual int s65(int,int,int,int); virtual int s66(int,int,int,int); virtual int s67(int,int,int,int); virtual int s68(int,int,int,int); virtual int s69(int,int,int,int); virtual int s70(int,int,int,int); virtual int s71(int,int,int,int); virtual int s72(int,int,int,int); virtual int s73(int,int,int,int); virtual int s74(int,int,int,int); virtual int s75(int,int,int,int); virtual int s76(int,int,int,int); virtual int s77(int,int,int,int); virtual int s78(int,int,int,int); virtual int s79(int,int,int,int); virtual int s80(int,int,int,int); virtual int s81(int,int,int,int); virtual int s82(int,int,int,int); virtual int s83(int,int,int,int); virtual int s84(int,int,int,int); virtual int s85(int,int,int,int); virtual int s86(int,int,int,int); virtual int s87(int,int,int,int); virtual int s88(int,int,int,int); virtual int s89(int,int,int,int); virtual int s90(int,int,int,int); virtual int s91(int,int,int,int); virtual int s92(int,int,int,int); virtual int s93(int,int,int,int); virtual int s94(int,int,int,int); virtual int s95(int,int,int,int); virtual int s96(int,int,int,int); virtual int s97(int,int,int,int); virtual int s98(int,int,int,int); virtual int s99(int,int,int,int); virtual int s100(int,int,int,int); virtual int s101(int,int,int,int); virtual int s102(int,int,int,int); virtual int s103(int,int,int,int); virtual int s104(int,int,int,int); virtual int s105(int,int,int,int); virtual int s106(int,int,int,int); virtual int s107(int,int,int,int); virtual int s108(int,int,int,int); virtual int s109(int,int,int,int); virtual int s110(int,int,int,int); virtual int s111(int,int,int,int); virtual int s112(int,int,int,int); virtual int s113(int,int,int,int); virtual int s114(int,int,int,int); virtual int s115(int,int,int,int); virtual int s116(int,int,int,int); virtual int s117(int,int,int,int); virtual int s118(int,int,int,int); virtual int s119(int,int,int,int); virtual int s120(int,int,int,int); virtual int s121(int,int,int,int); virtual int s122(int,int,int,int); virtual int s123(int,int,int,int); virtual int s124(int,int,int,int); virtual int s125(int,int,int,int); virtual int s126(int,int,int,int); virtual int s127(int,int,int,int); };
struct V5 { virtual int s0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3(int,int,int,int,int); virtual int s4(int,int,int,int,int); virtual int s5(int,int,int,int,int); virtual int s6(int,int,int,int,int); virtual int s7(int,int,int,int,int); virtual int s8(int,int,int,int,int); virtual int s9(int,int,int,int,int); virtual int s10(int,int,int,int,int); virtual int s11(int,int,int,int,int); virtual int s12(int,int,int,int,int); virtual int s13(int,int,int,int,int); virtual int s14(int,int,int,int,int); virtual int s15(int,int,int,int,int); virtual int s16(int,int,int,int,int); virtual int s17(int,int,int,int,int); virtual int s18(int,int,int,int,int); virtual int s19(int,int,int,int,int); virtual int s20(int,int,int,int,int); virtual int s21(int,int,int,int,int); virtual int s22(int,int,int,int,int); virtual int s23(int,int,int,int,int); virtual int s24(int,int,int,int,int); virtual int s25(int,int,int,int,int); virtual int s26(int,int,int,int,int); virtual int s27(int,int,int,int,int); virtual int s28(int,int,int,int,int); virtual int s29(int,int,int,int,int); virtual int s30(int,int,int,int,int); virtual int s31(int,int,int,int,int); virtual int s32(int,int,int,int,int); virtual int s33(int,int,int,int,int); virtual int s34(int,int,int,int,int); virtual int s35(int,int,int,int,int); virtual int s36(int,int,int,int,int); virtual int s37(int,int,int,int,int); virtual int s38(int,int,int,int,int); virtual int s39(int,int,int,int,int); virtual int s40(int,int,int,int,int); virtual int s41(int,int,int,int,int); virtual int s42(int,int,int,int,int); virtual int s43(int,int,int,int,int); virtual int s44(int,int,int,int,int); virtual int s45(int,int,int,int,int); virtual int s46(int,int,int,int,int); virtual int s47(int,int,int,int,int); virtual int s48(int,int,int,int,int); virtual int s49(int,int,int,int,int); virtual int s50(int,int,int,int,int); virtual int s51(int,int,int,int,int); virtual int s52(int,int,int,int,int); virtual int s53(int,int,int,int,int); virtual int s54(int,int,int,int,int); virtual int s55(int,int,int,int,int); virtual int s56(int,int,int,int,int); virtual int s57(int,int,int,int,int); virtual int s58(int,int,int,int,int); virtual int s59(int,int,int,int,int); virtual int s60(int,int,int,int,int); virtual int s61(int,int,int,int,int); virtual int s62(int,int,int,int,int); virtual int s63(int,int,int,int,int); virtual int s64(int,int,int,int,int); virtual int s65(int,int,int,int,int); virtual int s66(int,int,int,int,int); virtual int s67(int,int,int,int,int); virtual int s68(int,int,int,int,int); virtual int s69(int,int,int,int,int); virtual int s70(int,int,int,int,int); virtual int s71(int,int,int,int,int); virtual int s72(int,int,int,int,int); virtual int s73(int,int,int,int,int); virtual int s74(int,int,int,int,int); virtual int s75(int,int,int,int,int); virtual int s76(int,int,int,int,int); virtual int s77(int,int,int,int,int); virtual int s78(int,int,int,int,int); virtual int s79(int,int,int,int,int); virtual int s80(int,int,int,int,int); virtual int s81(int,int,int,int,int); virtual int s82(int,int,int,int,int); virtual int s83(int,int,int,int,int); virtual int s84(int,int,int,int,int); virtual int s85(int,int,int,int,int); virtual int s86(int,int,int,int,int); virtual int s87(int,int,int,int,int); virtual int s88(int,int,int,int,int); virtual int s89(int,int,int,int,int); virtual int s90(int,int,int,int,int); virtual int s91(int,int,int,int,int); virtual int s92(int,int,int,int,int); virtual int s93(int,int,int,int,int); virtual int s94(int,int,int,int,int); virtual int s95(int,int,int,int,int); virtual int s96(int,int,int,int,int); virtual int s97(int,int,int,int,int); virtual int s98(int,int,int,int,int); virtual int s99(int,int,int,int,int); virtual int s100(int,int,int,int,int); virtual int s101(int,int,int,int,int); virtual int s102(int,int,int,int,int); virtual int s103(int,int,int,int,int); virtual int s104(int,int,int,int,int); virtual int s105(int,int,int,int,int); virtual int s106(int,int,int,int,int); virtual int s107(int,int,int,int,int); virtual int s108(int,int,int,int,int); virtual int s109(int,int,int,int,int); virtual int s110(int,int,int,int,int); virtual int s111(int,int,int,int,int); virtual int s112(int,int,int,int,int); virtual int s113(int,int,int,int,int); virtual int s114(int,int,int,int,int); virtual int s115(int,int,int,int,int); virtual int s116(int,int,int,int,int); virtual int s117(int,int,int,int,int); virtual int s118(int,int,int,int,int); virtual int s119(int,int,int,int,int); virtual int s120(int,int,int,int,int); virtual int s121(int,int,int,int,int); virtual int s122(int,int,int,int,int); virtual int s123(int,int,int,int,int); virtual int s124(int,int,int,int,int); virtual int s125(int,int,int,int,int); virtual int s126(int,int,int,int,int); virtual int s127(int,int,int,int,int); };
#define VC0(o,n) ((V0*)(o))->s##n()
#define VC1(o,n,a0) ((V1*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

int ABS(...);
int fpatan(...);
#pragma code_seg(".text$005591A0")
    char __fastcall FUN_005591a0(int *param_1, int _edx, float param_2)
{
    uint stack0xffffff38;
    float *pfVar1;
    float *pfVar2;
    float fVar3;
    float fVar4;
    float fVar5;
    char cVar6;
    int iVar7;
    int iVar8;
    int iVar9;
    int *piVar10;
    uint uVar11;
    undefined4 uVar12;
    int *piVar13;
    uint uVar14;
    float fVar15;
    float10 fVar16;
    float fVar17;
    float fVar18;
    int **ppiVar19;
    float fVar20;
    float fStack_ac;
    int *piStack_a8;
    undefined4 uStack_a4;
    int *piStack_a0;
    int *piStack_9c;
    int *piStack_98;
    int *piStack_94;
    float fStack_90;
    char local_89;
    float fStack_88;
    int iStack_84;
    float fStack_80;
    int *piStack_7c;
    int *piStack_78;
    int *piStack_74;
    undefined4 uStack_70;
    undefined4 uStack_6c;
    undefined4 uStack_68;
    float fStack_64;
    int iStack_60;
    float local_5c;
    float local_58;
    float local_54;
    uint *puStack_50;
    int iStack_4c;
    int iStack_44;
    int iStack_40;
    int iStack_3c;
    undefined1 uStack_38;
    undefined1 uStack_37;
    undefined4 uStack_34;
    undefined4 uStack_30;
    undefined4 uStack_2c;
    undefined4 uStack_28;
    undefined4 uStack_24;
    undefined4 uStack_20;
    undefined4 uStack_1c;
    undefined4 uStack_18;
    undefined4 uStack_14;
    int iStack_10;
    int iStack_c;
    int iStack_8;
    undefined4 uStack_4;
    local_5c = (float)(int)param_1[0x10];
    local_58 = (float)(int)param_1[0x11];
    local_54 = (float)(int)param_1[0x12];
    {
        undefined8 uStack_c4;
        uStack_c4 = (double)CONCAT44(param_2,0x5591d0);
        local_89 = FUN_00508c50();
        if (local_89 == '\0')
        {
            goto LAB_00559be1;
        }
        uStack_c4 = (double)CONCAT44(0x5591e6,(int)uStack_c4);
        iVar7 = VC0(param_1,56);
        iStack_84 = 0;
        uStack_c4 = (double)CONCAT44(0x5591fe,(int)uStack_c4);
        iStack_60 = iVar7;
        iVar8 = VC0(param_1,67);
        if (iVar8 != 0)
        {
            iVar9 = *(int *)(iVar8 + 100);
            if (iVar9 == 0)
            {
                if (*(int *)(iVar8 + 0xc) == 0)
                {
                    iStack_84 = 0;
                    goto LAB_0055946b;
                }
                uStack_c4 = (double)CONCAT44(0x55921b,(int)uStack_c4);
                iVar9 = FUN_0046b4a0();
            }
            iStack_84 = iVar9;
            if (iVar9 != 0)
            {
                fVar15 = (float)*(int *)(iVar7 + 0x60);
                if (*(int *)(iVar7 + 0x60) < 0)
                {
                    fVar15 = fVar15 + 4.2949673e+09;
                }
                if (*(float *)(iVar9 + 0x5c) < fVar15)
                {
                    return '\x01';
                }
                ;
                if (0.0 > (float)(int)piStack_a8)
                {
                    piVar10 = (int *)0x0;
                }
                else
                {
                    piVar10 = *(int **)(iVar9 + 8);
                    if (0)
                    {
                        piVar10 = piStack_a8;
                    }
                }
                *(int **)(iVar7 + 0x2c) = piVar10;
                uStack_c4 = (double)CONCAT44(0x5592a2,(int)uStack_c4);
                fVar16 = (float10)FUN_004fa960();
                if (((float10)*(float *)(iVar9 + 8) <= fVar16) || ((char)param_1[0xbe] != '\0'))
                {
                    if (((float)(int)param_1[0xbd] <= 0.0) || (*(float *)(iVar7 + 0x80) <= 0.0))
                    {
                        uVar11 = DAT_00b2295c & 1;
                        fVar15 = (float)(int)param_1[0xbd];
                        *(undefined1 *)(param_1 + 0xbe) = 1;
                        param_1[0xbd] = (int)(param_2 + fVar15);
                        if (uVar11 == 0)
                        {
                            _DAT_00b22958 = *(float *)(iVar9 + 8) * 0.1;
                            DAT_00b2295c = DAT_00b2295c | 1;
                        }
                        fVar15 = ((param_2 + fVar15) / *(float *)(iVar9 + 0x4c)) * _DAT_00b22958;
                        uStack_c4 = (double)fVar15;
                        fVar16 = (float10)FUN_00913a46((double)-fVar15);
                        *(float *)(iVar7 + 0x2c) =
               (float)(((float10)*(float *)(iVar9 + 8) -
                       (float10)0.1 * (float10)*(float *)(iVar9 + 8)) + fVar16);
                    }
                    else
                    {
                        param_1[0xbd] = 0;
                        *(undefined1 *)(param_1 + 0xbe) = 0;
                        ;
                        if (0.0 > (float)(int)piStack_a8)
                        {
                            *(undefined4 *)(iVar7 + 0x2c) = 0;
                        }
                        else
                        {
                            piVar10 = *(int **)(iVar9 + 8);
                            if (0)
                            {
                                piVar10 = piStack_a8;
                            }
                            *(int **)(iVar7 + 0x2c) = piVar10;
                        }
                    }
                }
                else
                {
                    param_1[0xbd] = 0;
                    *(undefined1 *)(param_1 + 0xbe) = 0;
                }
                fStack_90 = *(float *)(iVar9 + 0x4c) * 0.5;
                if (fStack_90 <= 0.0)
                {
                    fStack_90 = 0.0;
                }
                else
                {
                    fStack_90 = (float)(int)param_1[0xbd] / fStack_90;
                }
                uStack_c4 = (double)CONCAT44(0x5593ef,(int)uStack_c4);
                piVar10 = (int *)FUN_00602640();
                uStack_c4 = (double)CONCAT44(fStack_90,0x5593fb);
                VC0(piVar10,9);
                if ((float)(int)param_1[0xbd] == 0.0)
                {
                    uStack_c4 = (double)CONCAT44(0x559417,(int)uStack_c4);
                    fVar16 = (float10)FUN_004fa960();
                    fStack_ac = (float)fVar16;
                    if ((float10)*(float *)(iVar7 + 0x2c) <= fVar16)
                    {
                        if (fStack_ac > *(float *)(iVar7 + 0x2c))
                        {
                            fVar15 = fStack_ac - param_2 * *(float *)(iVar9 + 0x14);
                            fStack_ac = *(float *)(iVar7 + 0x2c);
                            if ((fStack_ac <= fVar15) && (fStack_ac = fVar15, 0.0 < fVar15))
                            {
                                fStack_ac = 0.0;
                            }
                        }
                    }
                    else
                    {
                        fVar15 = param_2 * *(float *)(iVar9 + 0x10) + fStack_ac;
                        fStack_ac = *(float *)(iVar7 + 0x2c);
                        if (0.0 <= fVar15)
                        {
                            if (fStack_ac < fVar15)
                            {
                                goto LAB_0055945d;
                            }
                        }
                        else
                        {
                            fStack_ac = 0.0;
                            fVar15 = fStack_ac;
                        }
                        fStack_ac = fVar15;
                    }
                    LAB_0055945d:
                    uStack_c4 = (double)(ulonglong)(uint)fStack_ac;
                    FUN_004fdf90();
                }
            }
        }
        LAB_0055946b:
        fStack_ac = (float)(int)param_1[0x7d];
        piVar10 = (int *)param_1[0x7c];
        piVar13 = (int *)param_1[0x7b];
        uStack_a4 = (undefined4)((int *)((uint)uStack_a4 & 0xffffff));
        if (*(char *)(iVar7 + 0xed) != '\0')
        {
            fStack_88 = 0.0;
            uStack_c4 = (double)CONCAT44(0x5594a6,(int)uStack_c4);
            iVar7 = (**(code **)(*param_1 + 700))();
            if (iVar7 != 0)
            {
                do
                {
                    if ((piVar10 == (int *)0x0) || (piVar13 == (int *)0x0))
                    {
                        break;
                    }
                    uStack_c4 = (double)(ulonglong)(uint)fStack_ac;
                    iVar7 = VC0(piVar10,3);
                    if (iVar7 == 0)
                    {
                        break;
                    }
                    iVar7 = *(int *)(iVar7 + 4);
                    uStack_70 = *(undefined4 *)(iVar7 + -0xc);
                    uStack_6c = *(undefined4 *)(iVar7 + -8);
                    uStack_68 = *(undefined4 *)(iVar7 + -4);
                    uStack_c4 = 0.0;
                    piStack_a0 = (int *)VC1(*(uint**)&DAT_00b43d54,15,piVar13);
                    if (piStack_a0 != (int *)0x0)
                    {
                        piStack_a8 = (int *)*piStack_a0;
                        if (piStack_a8 == (int *)0x0)
                        {
                            break;
                        }
                        uStack_c4 = (double)CONCAT44(0x559530,(int)uStack_c4);
                        piVar10 = (int *)VC0(piStack_a8,49);
                        while (true)
                        {
                            uStack_c4 = 512.000000000029;
                            VC3(piVar10,6,&puStack_50,(uint)fStack_ac >> 0x18 & 0xf,&uStack_70);
                            piVar13 = piStack_a8;
                            uVar11 = iStack_4c - (int)puStack_50 >> 2;
                            if (1 < uVar11)
                            {
                                break;
                            }
                            if (uVar11 == 1)
                            {
                                fStack_ac = (float)*puStack_50;
                                uStack_c4 = (double)CONCAT44(puStack_50,0x559778);
                                piVar13 = piStack_a8;
                                FUN_0090cf63();
                                goto LAB_005596df;
                            }
                            piStack_a0 = (int *)piStack_a0[0x15];
                            if (puStack_50 != (uint *)0x0)
                            {
                                uStack_c4 = (double)CONCAT44(puStack_50,0x5595a2);
                                FUN_0090cf63();
                            }
                            if (piStack_a0 == (int *)0x0)
                            {
                                goto LAB_005596fa;
                            }
                        }
                        uStack_c4 = (double)(CONCAT44(((uint)fStack_ac & 0xff) + 2,piStack_a8) &
                              0x80000003ffffffff);
                        iVar7 = VC0(*(uint**)&DAT_00b43d54,40);
                        if (iVar7 != 0)
                        {
                            uStack_c4 = (double)CONCAT44(piVar13,0x559654);
                            cVar6 = VC0(*(uint**)&DAT_00b43d54,42);
                            if (cVar6 != '\0')
                            {
                                uStack_c4 = (double)CONCAT44(0x55965d,(int)uStack_c4);
                                iVar7 = FUN_004bb9e0();
                                if (iVar7 != 0)
                                {
                                    uStack_c4 = (double)CONCAT44(0x559668,(int)uStack_c4);
                                    uVar12 = FUN_004f7bb0();
                                    uStack_c4 = (double)CONCAT44(uVar12,0x8be8d9ac);
                                    FUN_004f7d20();
                                    piStack_98 = (int *)(DAT_00b22964);
                                    piStack_9c = (int *)(DAT_00b22964);
                                    piStack_94 = (int *)(DAT_00b22964);
                                    uStack_c4 = (double)CONCAT44(0x559698,(int)uStack_c4);
                                    piVar13 = (int *)VC0(piStack_a8,48);
                                    uStack_c4 = (double)CONCAT44(&piStack_9c,0x5596a4);
                                    VC0(piVar13,8);
                                    uStack_c4 = (double)CONCAT44(piStack_94,piStack_98);
                                    FUN_004f7d90(uVar12);
                                }
                                undefined4 uStack_a4_ip29 = (undefined4)((int *)CONCAT13(1,(undefined3)uStack_a4));
                            }
                        }
                        fStack_ac = (float)*puStack_50;
                        uStack_c4 = (double)CONCAT44(puStack_50,0x5596d0);
                        FUN_0090cf63();
                        piVar13 = piStack_a8;
                        if ((*(uchar*)((char*)&uStack_a4+3)) != '\0')
                        {
                            break;
                        }
                    }
                    LAB_005596df:
                    uVar14 = (int)fStack_88 + 1;
                    undefined8 uStack_c4_ip52 = (double)CONCAT44(0x5596f2,(int)uStack_c4);
                    fStack_88 = (float)uVar14;
                    uVar11 = (**(code **)(*param_1 + 700))();
                }
                while (uVar14 < uVar11);
            }
        }
        LAB_005596fa:
        iStack_40 = param_1[0x17];
        iStack_44 = param_1[0x16];
        iStack_3c = param_1[0x18];
        uStack_c4 = (double)CONCAT44(0x55971f,(int)uStack_c4);
        fVar16 = (float10)FUN_004fa960();
        fVar15 = (float)((float10)0.5 + fVar16 * (float10)param_2 + (float10)12582912.0);
        fStack_90 = (float)((int)fVar15 + -0x4b400001);
        fVar15 = (float)((int)fVar15 + -0x4b400000);
        if (fVar16 * (float10)param_2 == (float10)(int)fStack_90)
        {
            fVar15 = fStack_90;
        }
        if (fVar15 == 0.0)
        {
            fVar15 = 1.4013e-45;
        }
        else
        {
            if (6 < (uint)fVar15)
            {
                fVar15 = 8.40779e-45;
            }
        }
        fVar16 = (float10)FUN_004fa960();
        fStack_88 = (float)fVar16;
        fVar17 = (float)(int)fVar15;
        if ((int)fVar15 < 0)
        {
            fVar17 = fVar17 + 4.2949673e+09;
        }
        piStack_7c = (int *)(DAT_00b22964);
        piStack_78 = (int *)(DAT_00b22964);
        int *piStack_94_s1;
        {
            undefined8 uStack_c4_ip24 = (double)CONCAT44(0x559795,(int)uStack_c4);
            uStack_c4_ip24 = 4.04738577073149e-320;
            piStack_74 = (int *)(DAT_00b22964);
            fStack_80 = (param_2 / fVar17) * fStack_88;
            VC0(param_1,30);
            fStack_64 = 0.0;
            if (fVar15 != 0.0)
            {
                pfVar1 = (float *)(param_1 + 0x99);
                do
                {
                    uStack_c4_ip24 = (double)CONCAT44(param_1 + 0x98,param_1[0x7e]);
                    ppiVar19 = &piStack_7c;
                    fVar17 = fStack_80;
                    cVar6 = (**(code **)(*param_1 + 0x214))(fStack_80,pfVar1);
                    if ((cVar6 == '\0') && (cVar6 = (**(code **)(*param_1 + 0x314))(&local_5c), cVar6 == '\0'))
                    {
                        VC1(param_1,13,0);
                        return '\x01';
                    }
                    pfVar2 = (float *)(param_1 + 0xaf);
                    (**(code **)(*param_1 + 0x2d8))(&piStack_94_s1,pfVar2,param_1[0x1f],param_1 + 0x9f);
                    fVar18 = (float)(int)param_1[0x9b] - (float)(int)param_1[0xb1];
                    (*(uint*)((char*)&uStack_c4_ip24+4)) = (float)(int)param_1[0x9a] - (float)(int)param_1[0xb0];
                    fVar3 = *pfVar1 - *pfVar2;
                    fVar5 = fVar3 * fVar3;
                    fVar4 = fVar18;
                    if (SQRT(fVar18 * fVar18 + (*(uint*)((char*)&uStack_c4_ip24+4)) * (*(uint*)((char*)&uStack_c4_ip24+4)) + fVar5) < 1e-05)
                    {
                        (*(uint*)((char*)&uStack_c4_ip24+4)) = (float)(int)param_1[0x9d];
                        fVar3 = (float)(int)param_1[0x9c];
                        fVar4 = (float)(int)param_1[0x9e];
                        if (((ABS(fVar3 - DAT_00b09a04) < 0.0001) && (ABS((*(uint*)((char*)&uStack_c4_ip24+4)) - DAT_00b09a08) < 0.0001))
           && (ABS(fVar4 - DAT_00b09a0c) < 0.0001))
                        {
                            return '\x01';
                        }
                        fVar5 = fVar3 * fVar3;
                        if (SQRT((*(uint*)((char*)&uStack_c4_ip24+4)) * (*(uint*)((char*)&uStack_c4_ip24+4)) + fVar4 * fVar4 + fVar5) < 1e-05)
                        {
                            return '\x01';
                        }
                    }
                    fVar20 = (*(uint*)((char*)&uStack_c4_ip24+4)) * 0.5;
                    ;
                    param_1[0x13] = (int)((float)uStack_a4 - (float)(int)piStack_78);
                    param_1[0x14] = (int)((float)(int)piStack_a0 - fVar20);
                    param_1[0x15] = (int)((float)(int)piStack_9c - fVar4 * 0.5f);
                    fVar4 = _DAT_00b0a090 / SQRT((*(uint*)((char*)&uStack_c4_ip24+4)) * (*(uint*)((char*)&uStack_c4_ip24+4)) + fVar4 * fVar4 + fVar5);
                    {
                        undefined8 uStack_c4_ip24_ip42 = (double)CONCAT44((*(uint*)((char*)&uStack_c4_ip24+4)) * fVar4,fVar4 * fVar3);
                        VC2(param_1,16,param_1 + 0x13,&uStack_c4_ip24_ip42);
                        param_1[0x9e] = (int)uStack_c4_ip24_ip42;
                        param_1[0x9c] = (int)ppiVar19;
                        param_1[0x9d] = (int)fVar20;
                        param_1[0x9b] = (int)uStack_a4;
                        *pfVar1 = fVar15;
                        param_1[0x9a] = (int)piStack_a8;
                        VC2(param_1,30,0x20,0);
                        piVar10 = piStack_98;
                        piStack_98[0x11] = (int)*pfVar2;
                        piStack_98[0x12] = param_1[0xb0];
                        piStack_98[0x13] = param_1[0xb1];
                        piStack_98[0x15] = (int)fVar18;
                        piStack_98[0x14] = (int)fVar17;
                        piStack_98[0x16] = (int)ppiVar19;
                        piStack_98[0xf] = (int)fVar18;
                        piStack_98[0xe] = (int)fVar17;
                        piStack_98[0x10] = (int)ppiVar19;
                        piStack_a8 = (int *)(DAT_00b22964);
                        uStack_a4 = DAT_00b22964;
                        piStack_a0 = (int *)(DAT_00b22964);
                        cVar6 = (**(code **)(*param_1 + 0x2f8))(&piStack_a8,&stack0xffffff38);
                        if (cVar6 != '\0')
                        {
                            if (iStack_84 != 0)
                            {
                                uStack_c4_ip24_ip42 = (double)CONCAT44(iStack_84,piVar10);
                                FUN_0055f7b0(uStack_70,uStack_6c,uStack_68);
                            }
                            break;
                        }
                    }
                    fStack_64 = (float)((int)fStack_64 + 1);
                }
                while ((uint)fStack_64 < (uint)fVar15);
            }
            iVar7 = iStack_60;
            if (*(int **)(iStack_60 + 0x74) != (int *)0x0)
            {
                iStack_10 = param_1[0x10];
                iStack_c = param_1[0x11];
                iStack_8 = param_1[0x12];
                uStack_34 = 0x3f800000;
                uStack_28 = 0;
                uStack_1c = 0;
                uStack_30 = 0;
                uStack_24 = 0x3f800000;
                uStack_18 = 0;
                uStack_2c = 0;
                uStack_20 = 0;
                uStack_14 = 0x3f800000;
                uStack_4 = 0x3f800000;
                uStack_37 = 1;
                uStack_38 = 1;
                uStack_c4_ip24 = (double)CONCAT44(&uStack_38,0x559b8c);
                VC0(*(int **)(iStack_60 + 0x74),8);
            }
            if (*(undefined4 **)(iVar7 + 0x70) != (undefined4 *)0x0)
            {
                iVar8 = param_1[0x12];
                piVar10 = (int *)**(undefined4 **)(iVar7 + 0x70);
                *piVar10 = param_1[0x10];
                piVar10[1] = iVar8;
                fVar16 = (float10)fpatan((float10)(float)(int)param_1[0x16],(float10)(float)(int)param_1[0x18]);
                piVar10[6] = (int)(float)-fVar16;
                piVar10[4] = (int)((float)(int)piVar10[10] + (float)(int)param_1[0x11]);
                fVar15 = (float)(int)param_1[0x18];
                piVar10[2] = (int)(fStack_88 * (float)(int)param_1[0x16] * 1000.0);
                piVar10[3] = (int)(fStack_88 * fVar15 * 1000.0);
            }
            uStack_c4_ip24 = (double)CONCAT44(0x559bdd,(int)uStack_c4_ip24);
        }
    }
    FUN_00557680();
    LAB_00559be1:
    param_1[0x25] =
       (int)(SQRT(((float)(int)param_1[0x10] - local_5c) * ((float)(int)param_1[0x10] - local_5c) +
                  ((float)(int)param_1[0x11] - local_58) * ((float)(int)param_1[0x11] - local_58) +
                  ((float)(int)param_1[0x12] - local_54) * ((float)(int)param_1[0x12] - local_54)) / param_2);
    return local_89;
}
#pragma code_seg()
