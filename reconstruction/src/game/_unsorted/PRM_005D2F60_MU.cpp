typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_005D2F60; typedef unsigned int undefined4; typedef unsigned long long undefined5_005D2F60;
typedef unsigned long long undefined6_005D2F60; typedef unsigned long long undefined7_005D2F60; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_005D2F60; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_005D2F60; typedef unsigned int uint3_005D2F60;
typedef int code(...); typedef long double float10_005D2F60; typedef unsigned short wchar16_005D2F60; typedef int bool32_005D2F60;
typedef unsigned int dword_005D2F60; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_005D2F60;
typedef struct _iobuf_005D2F60 FILE; typedef int BOOL; typedef struct _tiddata_005D2F60 *_ptiddata_005D2F60; void int3_005D2F60(...);
#define halt_baddata() do{}while(0)
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define CONCAT11(a,b) ((ushort)(((ulonglong_005D2F60)(a)<<8)|((ulonglong_005D2F60)(b)&0xffULL)))
#define SUB11(x,o) ((uchar)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_005D2F60)(x))
#define CONCAT12(a,b) ((uint)(((ulonglong_005D2F60)(a)<<16)|((ulonglong_005D2F60)(b)&0xffffULL)))
#define SUB12(x,o) ((ushort)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define CONCAT13(a,b) ((uint)(((ulonglong_005D2F60)(a)<<24)|((ulonglong_005D2F60)(b)&0xffffffULL)))
#define SUB13(x,o) ((uint)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define CONCAT14(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<32)|((ulonglong_005D2F60)(b)&0xffffffffULL)))
#define SUB14(x,o) ((uint)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define CONCAT15(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<40)|((ulonglong_005D2F60)(b)&0xffffffffffULL)))
#define SUB15(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_005D2F60)(x))
#define SEXT15(x) ((longlong)(x))
#define CONCAT16(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<48)|((ulonglong_005D2F60)(b)&0xffffffffffffULL)))
#define SUB16(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_005D2F60)(x))
#define SEXT16(x) ((longlong)(x))
#define CONCAT17(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<56)|((ulonglong_005D2F60)(b)&0xffffffffffffffULL)))
#define SUB17(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_005D2F60)(x))
#define SEXT17(x) ((longlong)(x))
#define CONCAT18(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<64)|((ulonglong_005D2F60)(b)&0xffffffffffffffffULL)))
#define SUB18(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_005D2F60)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT21(a,b) ((uint)(((ulonglong_005D2F60)(a)<<8)|((ulonglong_005D2F60)(b)&0xffULL)))
#define SUB21(x,o) ((uchar)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_005D2F60)(x))
#define CONCAT22(a,b) ((uint)(((ulonglong_005D2F60)(a)<<16)|((ulonglong_005D2F60)(b)&0xffffULL)))
#define SUB22(x,o) ((ushort)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define CONCAT23(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<24)|((ulonglong_005D2F60)(b)&0xffffffULL)))
#define SUB23(x,o) ((uint)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define CONCAT24(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<32)|((ulonglong_005D2F60)(b)&0xffffffffULL)))
#define SUB24(x,o) ((uint)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define CONCAT25(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<40)|((ulonglong_005D2F60)(b)&0xffffffffffULL)))
#define SUB25(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_005D2F60)(x))
#define SEXT25(x) ((longlong)(x))
#define CONCAT26(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<48)|((ulonglong_005D2F60)(b)&0xffffffffffffULL)))
#define SUB26(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_005D2F60)(x))
#define SEXT26(x) ((longlong)(x))
#define CONCAT27(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<56)|((ulonglong_005D2F60)(b)&0xffffffffffffffULL)))
#define SUB27(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_005D2F60)(x))
#define SEXT27(x) ((longlong)(x))
#define CONCAT28(a,b) ((float10_005D2F60)(((ulonglong_005D2F60)(a)<<64)|((ulonglong_005D2F60)(b)&0xffffffffffffffffULL)))
#define SUB28(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_005D2F60)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT31(a,b) ((uint)(((ulonglong_005D2F60)(a)<<8)|((ulonglong_005D2F60)(b)&0xffULL)))
#define SUB31(x,o) ((uchar)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_005D2F60)(x))
#define CONCAT32(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<16)|((ulonglong_005D2F60)(b)&0xffffULL)))
#define SUB32(x,o) ((ushort)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define CONCAT33(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<24)|((ulonglong_005D2F60)(b)&0xffffffULL)))
#define SUB33(x,o) ((uint)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define CONCAT34(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<32)|((ulonglong_005D2F60)(b)&0xffffffffULL)))
#define SUB34(x,o) ((uint)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define CONCAT35(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<40)|((ulonglong_005D2F60)(b)&0xffffffffffULL)))
#define SUB35(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_005D2F60)(x))
#define SEXT35(x) ((longlong)(x))
#define CONCAT36(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<48)|((ulonglong_005D2F60)(b)&0xffffffffffffULL)))
#define SUB36(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_005D2F60)(x))
#define SEXT36(x) ((longlong)(x))
#define CONCAT37(a,b) ((float10_005D2F60)(((ulonglong_005D2F60)(a)<<56)|((ulonglong_005D2F60)(b)&0xffffffffffffffULL)))
#define SUB37(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_005D2F60)(x))
#define SEXT37(x) ((longlong)(x))
#define CONCAT38(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<64)|((ulonglong_005D2F60)(b)&0xffffffffffffffffULL)))
#define SUB38(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_005D2F60)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT41(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<8)|((ulonglong_005D2F60)(b)&0xffULL)))
#define SUB41(x,o) ((uchar)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_005D2F60)(x))
#define CONCAT42(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<16)|((ulonglong_005D2F60)(b)&0xffffULL)))
#define SUB42(x,o) ((ushort)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define CONCAT43(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<24)|((ulonglong_005D2F60)(b)&0xffffffULL)))
#define SUB43(x,o) ((uint)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define CONCAT44(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<32)|((ulonglong_005D2F60)(b)&0xffffffffULL)))
#define SUB44(x,o) ((uint)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define CONCAT45(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<40)|((ulonglong_005D2F60)(b)&0xffffffffffULL)))
#define SUB45(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_005D2F60)(x))
#define SEXT45(x) ((longlong)(x))
#define CONCAT46(a,b) ((float10_005D2F60)(((ulonglong_005D2F60)(a)<<48)|((ulonglong_005D2F60)(b)&0xffffffffffffULL)))
#define SUB46(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_005D2F60)(x))
#define SEXT46(x) ((longlong)(x))
#define CONCAT47(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<56)|((ulonglong_005D2F60)(b)&0xffffffffffffffULL)))
#define SUB47(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_005D2F60)(x))
#define SEXT47(x) ((longlong)(x))
#define CONCAT48(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<64)|((ulonglong_005D2F60)(b)&0xffffffffffffffffULL)))
#define SUB48(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_005D2F60)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT51(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<8)|((ulonglong_005D2F60)(b)&0xffULL)))
#define SUB51(x,o) ((uchar)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_005D2F60)(x))
#define CONCAT52(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<16)|((ulonglong_005D2F60)(b)&0xffffULL)))
#define SUB52(x,o) ((ushort)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define CONCAT53(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<24)|((ulonglong_005D2F60)(b)&0xffffffULL)))
#define SUB53(x,o) ((uint)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define CONCAT54(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<32)|((ulonglong_005D2F60)(b)&0xffffffffULL)))
#define SUB54(x,o) ((uint)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define CONCAT55(a,b) ((float10_005D2F60)(((ulonglong_005D2F60)(a)<<40)|((ulonglong_005D2F60)(b)&0xffffffffffULL)))
#define SUB55(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_005D2F60)(x))
#define SEXT55(x) ((longlong)(x))
#define CONCAT56(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<48)|((ulonglong_005D2F60)(b)&0xffffffffffffULL)))
#define SUB56(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_005D2F60)(x))
#define SEXT56(x) ((longlong)(x))
#define CONCAT57(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<56)|((ulonglong_005D2F60)(b)&0xffffffffffffffULL)))
#define SUB57(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_005D2F60)(x))
#define SEXT57(x) ((longlong)(x))
#define CONCAT58(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<64)|((ulonglong_005D2F60)(b)&0xffffffffffffffffULL)))
#define SUB58(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_005D2F60)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_005D2F60)((a)+(b))<(ulonglong_005D2F60)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT61(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<8)|((ulonglong_005D2F60)(b)&0xffULL)))
#define SUB61(x,o) ((uchar)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_005D2F60)(x))
#define CONCAT62(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<16)|((ulonglong_005D2F60)(b)&0xffffULL)))
#define SUB62(x,o) ((ushort)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define CONCAT63(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<24)|((ulonglong_005D2F60)(b)&0xffffffULL)))
#define SUB63(x,o) ((uint)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define CONCAT64(a,b) ((float10_005D2F60)(((ulonglong_005D2F60)(a)<<32)|((ulonglong_005D2F60)(b)&0xffffffffULL)))
#define SUB64(x,o) ((uint)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define CONCAT65(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<40)|((ulonglong_005D2F60)(b)&0xffffffffffULL)))
#define SUB65(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_005D2F60)(x))
#define SEXT65(x) ((longlong)(x))
#define CONCAT66(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<48)|((ulonglong_005D2F60)(b)&0xffffffffffffULL)))
#define SUB66(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_005D2F60)(x))
#define SEXT66(x) ((longlong)(x))
#define CONCAT67(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<56)|((ulonglong_005D2F60)(b)&0xffffffffffffffULL)))
#define SUB67(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_005D2F60)(x))
#define SEXT67(x) ((longlong)(x))
#define CONCAT68(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<64)|((ulonglong_005D2F60)(b)&0xffffffffffffffffULL)))
#define SUB68(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_005D2F60)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_005D2F60)((a)+(b))<(ulonglong_005D2F60)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT71(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<8)|((ulonglong_005D2F60)(b)&0xffULL)))
#define SUB71(x,o) ((uchar)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_005D2F60)(x))
#define CONCAT72(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<16)|((ulonglong_005D2F60)(b)&0xffffULL)))
#define SUB72(x,o) ((ushort)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define CONCAT73(a,b) ((float10_005D2F60)(((ulonglong_005D2F60)(a)<<24)|((ulonglong_005D2F60)(b)&0xffffffULL)))
#define SUB73(x,o) ((uint)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define CONCAT74(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<32)|((ulonglong_005D2F60)(b)&0xffffffffULL)))
#define SUB74(x,o) ((uint)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define CONCAT75(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<40)|((ulonglong_005D2F60)(b)&0xffffffffffULL)))
#define SUB75(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_005D2F60)(x))
#define SEXT75(x) ((longlong)(x))
#define CONCAT76(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<48)|((ulonglong_005D2F60)(b)&0xffffffffffffULL)))
#define SUB76(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_005D2F60)(x))
#define SEXT76(x) ((longlong)(x))
#define CONCAT77(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<56)|((ulonglong_005D2F60)(b)&0xffffffffffffffULL)))
#define SUB77(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_005D2F60)(x))
#define SEXT77(x) ((longlong)(x))
#define CONCAT78(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<64)|((ulonglong_005D2F60)(b)&0xffffffffffffffffULL)))
#define SUB78(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_005D2F60)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_005D2F60)((a)+(b))<(ulonglong_005D2F60)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT81(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<8)|((ulonglong_005D2F60)(b)&0xffULL)))
#define SUB81(x,o) ((uchar)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_005D2F60)(x))
#define CONCAT82(a,b) ((float10_005D2F60)(((ulonglong_005D2F60)(a)<<16)|((ulonglong_005D2F60)(b)&0xffffULL)))
#define SUB82(x,o) ((ushort)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define CONCAT83(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<24)|((ulonglong_005D2F60)(b)&0xffffffULL)))
#define SUB83(x,o) ((uint)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define CONCAT84(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<32)|((ulonglong_005D2F60)(b)&0xffffffffULL)))
#define SUB84(x,o) ((uint)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define CONCAT85(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<40)|((ulonglong_005D2F60)(b)&0xffffffffffULL)))
#define SUB85(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_005D2F60)(x))
#define SEXT85(x) ((longlong)(x))
#define CONCAT86(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<48)|((ulonglong_005D2F60)(b)&0xffffffffffffULL)))
#define SUB86(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_005D2F60)(x))
#define SEXT86(x) ((longlong)(x))
#define CONCAT87(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<56)|((ulonglong_005D2F60)(b)&0xffffffffffffffULL)))
#define SUB87(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_005D2F60)(x))
#define SEXT87(x) ((longlong)(x))
#define CONCAT88(a,b) ((ulonglong_005D2F60)(((ulonglong_005D2F60)(a)<<64)|((ulonglong_005D2F60)(b)&0xffffffffffffffffULL)))
#define SUB88(x,o) ((ulonglong_005D2F60)((ulonglong_005D2F60)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_005D2F60)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_005D2F60)((a)+(b))<(ulonglong_005D2F60)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
uint __fastcall FUN_005d2080_005D2F60(int param_1);
uint __fastcall FUN_005d20a0_005D2F60(int param_1);
void __fastcall FUN_005d21c0_005D2F60(int param_1);
undefined4 * __fastcall FUN_005d2290_005D2F60(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_005d22f0_005D2F60(int *param_1, int _edx, int *param_2, undefined4 param_3);
undefined4 * __fastcall FUN_005d23b0_005D2F60(undefined4 *param_1, int _edx, byte param_2);
uint __fastcall FUN_005d2410_005D2F60(int *param_1, int _edx, int *param_2, undefined4 param_3);
uint  FUN_005d2420_005D2F60(undefined4 param_1, int *param_2, undefined4 param_3);
void __fastcall FUN_005d2550_005D2F60(undefined4 *param_1);
void  FUN_005d2670_005D2F60(...);
undefined4 __fastcall FUN_005d2720_005D2F60(undefined4 param_1, int _edx, byte param_2);
undefined1 *  FUN_005d2990_005D2F60(undefined1 *param_1, undefined4 param_2);
undefined1 __fastcall FUN_005d2c70_005D2F60(int param_1, int _edx, char *param_2, char *param_3);
undefined1 __fastcall FUN_005d2d50_005D2F60(int *param_1, int _edx, char *param_2);
undefined4 __fastcall FUN_005d2dd0_005D2F60(int param_1, int _edx, undefined4 *param_2, undefined4 param_3, undefined4 param_4);
int * __fastcall FUN_005d2eb0_005D2F60(int *param_1, int _edx, int *param_2);
bool __fastcall FUN_005d2f60_005D2F60(int param_1, int _edx, int *param_2, uint param_3);
undefined1 *  FUN_005d3060_005D2F60(undefined1 *param_1);
void __fastcall FUN_005d30b0_005D2F60(int *param_1, int _edx, int *param_2, int param_3, int param_4, uint *param_5, int param_6);
undefined1 *  FUN_005d31a0_005D2F60(int param_1, undefined4 param_2);
void __fastcall FUN_005d3250_005D2F60(int param_1);
int * __fastcall FUN_005d32d0_005D2F60(int *param_1, int _edx, int *param_2);
void __fastcall FUN_005d3390_005D2F60(int *param_1, int _edx, int *param_2, uint *param_3);
undefined4 * __fastcall FUN_005d3450_005D2F60(undefined4 *param_1);
int * __fastcall FUN_005d3530_005D2F60(int *param_1, int _edx, int *param_2, int param_3, uint *param_4);
undefined4 * __fastcall FUN_005d3740_005D2F60(undefined4 *param_1);
void __fastcall FUN_005d3800_005D2F60(undefined4 *param_1);
char __fastcall FUN_005d38d0_005D2F60(int param_1);
undefined1  FUN_005d3b70_005D2F60(...);
undefined *  FUN_005d3c8b_005D2F60(...);
undefined4 __fastcall FUN_005d3de0_005D2F60(int param_1);
undefined *  FUN_005d3fb3_005D2F60(...);
undefined4  FUN_005d3fd9_005D2F60(...);
undefined4 __fastcall FUN_005d4290_005D2F60(undefined4 param_1, int _edx, byte param_2);
uint * __fastcall FUN_005d42b0_005D2F60(int *param_1, int _edx, uint *param_2);
undefined4 __fastcall FUN_005d43f0_005D2F60(int param_1, int _edx, int *param_2, int param_3, int param_4);
char __fastcall FUN_005d4600_005D2F60(int param_1, int _edx, int *param_2, int param_3, undefined4 param_4);
undefined *  FUN_005d4778_005D2F60(...);
void __fastcall FUN_005d4950_005D2F60(int *param_1);
undefined4  FUN_005d499a_005D2F60(...);
uint FUN_00407fa0_005D2F60(...);
uint FUN_0040d5e0_005D2F60(...);
uint FUN_0040daf0_005D2F60(...);
uint FUN_004610a0_005D2F60(...);
uint FUN_00497520_005D2F60(...);
uint FUN_005447b0_005D2F60(...);
uint FUN_0054db10_005D2F60(...);
uint FUN_005d17c0_005D2F60(...);
uint FUN_005d2880_005D2F60(...);
uint FUN_005d2fe0_005D2F60(...);
uint FUN_005e55e0_005D2F60(...);
uint FUN_005e5620_005D2F60(...);
uint FUN_006809e0_005D2F60(...);
uint FUN_0080e070_005D2F60(...);
uint FUN_0080e810_005D2F60(...);
uint FUN_0090cf54_005D2F60(...);
uint FUN_0090cf63_005D2F60(...);
uint FUN_0090d990_005D2F60(...);
uint FUN_0090da1e_005D2F60(...);
uint FUN_0090ddf1_005D2F60(...);
uint FUN_009133da_005D2F60(...);
uint FUN_009134d6_005D2F60(...);
uint FUN_00932fcf_005D2F60(...);
uint FUN_009700e5_005D2F60(...);
uint FUN_009710f2_005D2F60(...);
uint FUN_0097212d_005D2F60(...);
uint FUN_009d7e63_005D2F60(...);
uint FUN_009eef04_005D2F60(...);
uint FUN_00a6efc0_005D2F60(...);
uint FUN_00a6efd0_005D2F60(...);
uint FUN_00a6efe0_005D2F60(...);
uint FUN_00a6eff0_005D2F60(...);
extern undefined DAT_005d3cac_005D2F60;
extern undefined DAT_005d3fd0_005D2F60;
extern undefined DAT_005d47c5_005D2F60;
extern undefined DAT_00989680_005D2F60;
extern undefined DAT_00aa2278_005D2F60;
extern undefined DAT_00b43ccc_005D2F60;
extern undefined PTR_FUN_00a80810_005D2F60;
extern undefined PTR_FUN_00aa2280_005D2F60;
extern undefined PTR_FUN_00aa22f4_005D2F60;
extern undefined PTR_FUN_00aa2310_005D2F60;
extern undefined PTR_FUN_00aa2384_005D2F60;
extern undefined PTR_FUN_00aa24f0_005D2F60;
extern undefined PTR_FUN_00aa2598_005D2F60;
extern undefined PTR_FUN_00aa2654_005D2F60;
extern undefined PTR_FUN_00aa268c_005D2F60;
extern undefined PTR_FUN_00aa26b4_005D2F60;
extern undefined PTR_PTR_00aa239c_005D2F60;
extern undefined PTR_PTR_00aa23d4_005D2F60;
extern uint iRam00000002_005D2F60;
extern uint UNK_0098967f_005D2F60;

/* mac: cGZDBSegmentPackedFile::DoCreateNewRecord (mac 0029550a, vtable) */

struct V0_005D2F60 { virtual int s0_005D2F60(); virtual int s1(); virtual int s2(); virtual int s3_005D2F60(); virtual int s4_005D2F60(); virtual int s5_005D2F60(); virtual int s6_005D2F60(); virtual int s7_005D2F60(); virtual int s8_005D2F60(); virtual int s9_005D2F60(); virtual int s10_005D2F60(); virtual int s11_005D2F60(); virtual int s12_005D2F60(); virtual int s13_005D2F60(); virtual int s14_005D2F60(); virtual int s15_005D2F60(); virtual int s16_005D2F60(); virtual int s17_005D2F60(); virtual int s18_005D2F60(); virtual int s19_005D2F60(); virtual int s20_005D2F60(); virtual int s21_005D2F60(); virtual int s22_005D2F60(); virtual int s23_005D2F60(); virtual int s24_005D2F60(); virtual int s25_005D2F60(); virtual int s26_005D2F60(); virtual int s27(); virtual int s28_005D2F60(); virtual int s29_005D2F60(); virtual int s30_005D2F60(); virtual int s31_005D2F60(); virtual int s32_005D2F60(); virtual int s33_005D2F60(); virtual int s34_005D2F60(); virtual int s35_005D2F60(); virtual int s36_005D2F60(); virtual int s37_005D2F60(); virtual int s38_005D2F60(); virtual int s39_005D2F60(); virtual int s40_005D2F60(); virtual int s41_005D2F60(); virtual int s42_005D2F60(); virtual int s43_005D2F60(); virtual int s44_005D2F60(); virtual int s45_005D2F60(); virtual int s46_005D2F60(); virtual int s47_005D2F60(); virtual int s48_005D2F60(); virtual int s49_005D2F60(); virtual int s50_005D2F60(); virtual int s51_005D2F60(); virtual int s52_005D2F60(); virtual int s53_005D2F60(); virtual int s54(); virtual int s55(); virtual int s56_005D2F60(); virtual int s57_005D2F60(); virtual int s58_005D2F60(); virtual int s59_005D2F60(); virtual int s60_005D2F60(); virtual int s61_005D2F60(); virtual int s62_005D2F60(); virtual int s63_005D2F60(); virtual int s64_005D2F60(); virtual int s65_005D2F60(); virtual int s66_005D2F60(); virtual int s67_005D2F60(); virtual int s68_005D2F60(); virtual int s69_005D2F60(); virtual int s70_005D2F60(); virtual int s71_005D2F60(); virtual int s72_005D2F60(); virtual int s73_005D2F60(); virtual int s74_005D2F60(); virtual int s75_005D2F60(); virtual int s76_005D2F60(); virtual int s77_005D2F60(); virtual int s78_005D2F60(); virtual int s79_005D2F60(); virtual int s80_005D2F60(); virtual int s81_005D2F60(); virtual int s82_005D2F60(); virtual int s83_005D2F60(); virtual int s84_005D2F60(); virtual int s85_005D2F60(); virtual int s86_005D2F60(); virtual int s87_005D2F60(); virtual int s88_005D2F60(); virtual int s89_005D2F60(); virtual int s90_005D2F60(); virtual int s91_005D2F60(); virtual int s92_005D2F60(); virtual int s93_005D2F60(); virtual int s94_005D2F60(); virtual int s95_005D2F60(); virtual int s96_005D2F60(); virtual int s97_005D2F60(); virtual int s98_005D2F60(); virtual int s99_005D2F60(); virtual int s100_005D2F60(); virtual int s101_005D2F60(); virtual int s102_005D2F60(); virtual int s103_005D2F60(); virtual int s104_005D2F60(); virtual int s105_005D2F60(); virtual int s106_005D2F60(); virtual int s107_005D2F60(); virtual int s108_005D2F60(); virtual int s109_005D2F60(); virtual int s110_005D2F60(); virtual int s111_005D2F60(); virtual int s112_005D2F60(); virtual int s113_005D2F60(); virtual int s114_005D2F60(); virtual int s115_005D2F60(); virtual int s116_005D2F60(); virtual int s117_005D2F60(); virtual int s118_005D2F60(); virtual int s119_005D2F60(); virtual int s120_005D2F60(); virtual int s121_005D2F60(); virtual int s122_005D2F60(); virtual int s123_005D2F60(); virtual int s124_005D2F60(); virtual int s125_005D2F60(); virtual int s126_005D2F60(); virtual int s127_005D2F60(); };
struct V1_005D2F60 { virtual int s0_005D2F60(int); virtual int s1(int); virtual int s2(int); virtual int s3_005D2F60(int); virtual int s4_005D2F60(int); virtual int s5_005D2F60(int); virtual int s6_005D2F60(int); virtual int s7_005D2F60(int); virtual int s8_005D2F60(int); virtual int s9_005D2F60(int); virtual int s10_005D2F60(int); virtual int s11_005D2F60(int); virtual int s12_005D2F60(int); virtual int s13_005D2F60(int); virtual int s14_005D2F60(int); virtual int s15_005D2F60(int); virtual int s16_005D2F60(int); virtual int s17_005D2F60(int); virtual int s18_005D2F60(int); virtual int s19_005D2F60(int); virtual int s20_005D2F60(int); virtual int s21_005D2F60(int); virtual int s22_005D2F60(int); virtual int s23_005D2F60(int); virtual int s24_005D2F60(int); virtual int s25_005D2F60(int); virtual int s26_005D2F60(int); virtual int s27(int); virtual int s28_005D2F60(int); virtual int s29_005D2F60(int); virtual int s30_005D2F60(int); virtual int s31_005D2F60(int); virtual int s32_005D2F60(int); virtual int s33_005D2F60(int); virtual int s34_005D2F60(int); virtual int s35_005D2F60(int); virtual int s36_005D2F60(int); virtual int s37_005D2F60(int); virtual int s38_005D2F60(int); virtual int s39_005D2F60(int); virtual int s40_005D2F60(int); virtual int s41_005D2F60(int); virtual int s42_005D2F60(int); virtual int s43_005D2F60(int); virtual int s44_005D2F60(int); virtual int s45_005D2F60(int); virtual int s46_005D2F60(int); virtual int s47_005D2F60(int); virtual int s48_005D2F60(int); virtual int s49_005D2F60(int); virtual int s50_005D2F60(int); virtual int s51_005D2F60(int); virtual int s52_005D2F60(int); virtual int s53_005D2F60(int); virtual int s54(int); virtual int s55(int); virtual int s56_005D2F60(int); virtual int s57_005D2F60(int); virtual int s58_005D2F60(int); virtual int s59_005D2F60(int); virtual int s60_005D2F60(int); virtual int s61_005D2F60(int); virtual int s62_005D2F60(int); virtual int s63_005D2F60(int); virtual int s64_005D2F60(int); virtual int s65_005D2F60(int); virtual int s66_005D2F60(int); virtual int s67_005D2F60(int); virtual int s68_005D2F60(int); virtual int s69_005D2F60(int); virtual int s70_005D2F60(int); virtual int s71_005D2F60(int); virtual int s72_005D2F60(int); virtual int s73_005D2F60(int); virtual int s74_005D2F60(int); virtual int s75_005D2F60(int); virtual int s76_005D2F60(int); virtual int s77_005D2F60(int); virtual int s78_005D2F60(int); virtual int s79_005D2F60(int); virtual int s80_005D2F60(int); virtual int s81_005D2F60(int); virtual int s82_005D2F60(int); virtual int s83_005D2F60(int); virtual int s84_005D2F60(int); virtual int s85_005D2F60(int); virtual int s86_005D2F60(int); virtual int s87_005D2F60(int); virtual int s88_005D2F60(int); virtual int s89_005D2F60(int); virtual int s90_005D2F60(int); virtual int s91_005D2F60(int); virtual int s92_005D2F60(int); virtual int s93_005D2F60(int); virtual int s94_005D2F60(int); virtual int s95_005D2F60(int); virtual int s96_005D2F60(int); virtual int s97_005D2F60(int); virtual int s98_005D2F60(int); virtual int s99_005D2F60(int); virtual int s100_005D2F60(int); virtual int s101_005D2F60(int); virtual int s102_005D2F60(int); virtual int s103_005D2F60(int); virtual int s104_005D2F60(int); virtual int s105_005D2F60(int); virtual int s106_005D2F60(int); virtual int s107_005D2F60(int); virtual int s108_005D2F60(int); virtual int s109_005D2F60(int); virtual int s110_005D2F60(int); virtual int s111_005D2F60(int); virtual int s112_005D2F60(int); virtual int s113_005D2F60(int); virtual int s114_005D2F60(int); virtual int s115_005D2F60(int); virtual int s116_005D2F60(int); virtual int s117_005D2F60(int); virtual int s118_005D2F60(int); virtual int s119_005D2F60(int); virtual int s120_005D2F60(int); virtual int s121_005D2F60(int); virtual int s122_005D2F60(int); virtual int s123_005D2F60(int); virtual int s124_005D2F60(int); virtual int s125_005D2F60(int); virtual int s126_005D2F60(int); virtual int s127_005D2F60(int); };
struct V2_005D2F60 { virtual int s0_005D2F60(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_005D2F60(int,int); virtual int s4_005D2F60(int,int); virtual int s5_005D2F60(int,int); virtual int s6_005D2F60(int,int); virtual int s7_005D2F60(int,int); virtual int s8_005D2F60(int,int); virtual int s9_005D2F60(int,int); virtual int s10_005D2F60(int,int); virtual int s11_005D2F60(int,int); virtual int s12_005D2F60(int,int); virtual int s13_005D2F60(int,int); virtual int s14_005D2F60(int,int); virtual int s15_005D2F60(int,int); virtual int s16_005D2F60(int,int); virtual int s17_005D2F60(int,int); virtual int s18_005D2F60(int,int); virtual int s19_005D2F60(int,int); virtual int s20_005D2F60(int,int); virtual int s21_005D2F60(int,int); virtual int s22_005D2F60(int,int); virtual int s23_005D2F60(int,int); virtual int s24_005D2F60(int,int); virtual int s25_005D2F60(int,int); virtual int s26_005D2F60(int,int); virtual int s27(int,int); virtual int s28_005D2F60(int,int); virtual int s29_005D2F60(int,int); virtual int s30_005D2F60(int,int); virtual int s31_005D2F60(int,int); virtual int s32_005D2F60(int,int); virtual int s33_005D2F60(int,int); virtual int s34_005D2F60(int,int); virtual int s35_005D2F60(int,int); virtual int s36_005D2F60(int,int); virtual int s37_005D2F60(int,int); virtual int s38_005D2F60(int,int); virtual int s39_005D2F60(int,int); virtual int s40_005D2F60(int,int); virtual int s41_005D2F60(int,int); virtual int s42_005D2F60(int,int); virtual int s43_005D2F60(int,int); virtual int s44_005D2F60(int,int); virtual int s45_005D2F60(int,int); virtual int s46_005D2F60(int,int); virtual int s47_005D2F60(int,int); virtual int s48_005D2F60(int,int); virtual int s49_005D2F60(int,int); virtual int s50_005D2F60(int,int); virtual int s51_005D2F60(int,int); virtual int s52_005D2F60(int,int); virtual int s53_005D2F60(int,int); virtual int s54(int,int); virtual int s55(int,int); virtual int s56_005D2F60(int,int); virtual int s57_005D2F60(int,int); virtual int s58_005D2F60(int,int); virtual int s59_005D2F60(int,int); virtual int s60_005D2F60(int,int); virtual int s61_005D2F60(int,int); virtual int s62_005D2F60(int,int); virtual int s63_005D2F60(int,int); virtual int s64_005D2F60(int,int); virtual int s65_005D2F60(int,int); virtual int s66_005D2F60(int,int); virtual int s67_005D2F60(int,int); virtual int s68_005D2F60(int,int); virtual int s69_005D2F60(int,int); virtual int s70_005D2F60(int,int); virtual int s71_005D2F60(int,int); virtual int s72_005D2F60(int,int); virtual int s73_005D2F60(int,int); virtual int s74_005D2F60(int,int); virtual int s75_005D2F60(int,int); virtual int s76_005D2F60(int,int); virtual int s77_005D2F60(int,int); virtual int s78_005D2F60(int,int); virtual int s79_005D2F60(int,int); virtual int s80_005D2F60(int,int); virtual int s81_005D2F60(int,int); virtual int s82_005D2F60(int,int); virtual int s83_005D2F60(int,int); virtual int s84_005D2F60(int,int); virtual int s85_005D2F60(int,int); virtual int s86_005D2F60(int,int); virtual int s87_005D2F60(int,int); virtual int s88_005D2F60(int,int); virtual int s89_005D2F60(int,int); virtual int s90_005D2F60(int,int); virtual int s91_005D2F60(int,int); virtual int s92_005D2F60(int,int); virtual int s93_005D2F60(int,int); virtual int s94_005D2F60(int,int); virtual int s95_005D2F60(int,int); virtual int s96_005D2F60(int,int); virtual int s97_005D2F60(int,int); virtual int s98_005D2F60(int,int); virtual int s99_005D2F60(int,int); virtual int s100_005D2F60(int,int); virtual int s101_005D2F60(int,int); virtual int s102_005D2F60(int,int); virtual int s103_005D2F60(int,int); virtual int s104_005D2F60(int,int); virtual int s105_005D2F60(int,int); virtual int s106_005D2F60(int,int); virtual int s107_005D2F60(int,int); virtual int s108_005D2F60(int,int); virtual int s109_005D2F60(int,int); virtual int s110_005D2F60(int,int); virtual int s111_005D2F60(int,int); virtual int s112_005D2F60(int,int); virtual int s113_005D2F60(int,int); virtual int s114_005D2F60(int,int); virtual int s115_005D2F60(int,int); virtual int s116_005D2F60(int,int); virtual int s117_005D2F60(int,int); virtual int s118_005D2F60(int,int); virtual int s119_005D2F60(int,int); virtual int s120_005D2F60(int,int); virtual int s121_005D2F60(int,int); virtual int s122_005D2F60(int,int); virtual int s123_005D2F60(int,int); virtual int s124_005D2F60(int,int); virtual int s125_005D2F60(int,int); virtual int s126_005D2F60(int,int); virtual int s127_005D2F60(int,int); };
struct V3_005D2F60 { virtual int s0_005D2F60(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_005D2F60(int,int,int); virtual int s4_005D2F60(int,int,int); virtual int s5_005D2F60(int,int,int); virtual int s6_005D2F60(int,int,int); virtual int s7_005D2F60(int,int,int); virtual int s8_005D2F60(int,int,int); virtual int s9_005D2F60(int,int,int); virtual int s10_005D2F60(int,int,int); virtual int s11_005D2F60(int,int,int); virtual int s12_005D2F60(int,int,int); virtual int s13_005D2F60(int,int,int); virtual int s14_005D2F60(int,int,int); virtual int s15_005D2F60(int,int,int); virtual int s16_005D2F60(int,int,int); virtual int s17_005D2F60(int,int,int); virtual int s18_005D2F60(int,int,int); virtual int s19_005D2F60(int,int,int); virtual int s20_005D2F60(int,int,int); virtual int s21_005D2F60(int,int,int); virtual int s22_005D2F60(int,int,int); virtual int s23_005D2F60(int,int,int); virtual int s24_005D2F60(int,int,int); virtual int s25_005D2F60(int,int,int); virtual int s26_005D2F60(int,int,int); virtual int s27(int,int,int); virtual int s28_005D2F60(int,int,int); virtual int s29_005D2F60(int,int,int); virtual int s30_005D2F60(int,int,int); virtual int s31_005D2F60(int,int,int); virtual int s32_005D2F60(int,int,int); virtual int s33_005D2F60(int,int,int); virtual int s34_005D2F60(int,int,int); virtual int s35_005D2F60(int,int,int); virtual int s36_005D2F60(int,int,int); virtual int s37_005D2F60(int,int,int); virtual int s38_005D2F60(int,int,int); virtual int s39_005D2F60(int,int,int); virtual int s40_005D2F60(int,int,int); virtual int s41_005D2F60(int,int,int); virtual int s42_005D2F60(int,int,int); virtual int s43_005D2F60(int,int,int); virtual int s44_005D2F60(int,int,int); virtual int s45_005D2F60(int,int,int); virtual int s46_005D2F60(int,int,int); virtual int s47_005D2F60(int,int,int); virtual int s48_005D2F60(int,int,int); virtual int s49_005D2F60(int,int,int); virtual int s50_005D2F60(int,int,int); virtual int s51_005D2F60(int,int,int); virtual int s52_005D2F60(int,int,int); virtual int s53_005D2F60(int,int,int); virtual int s54(int,int,int); virtual int s55(int,int,int); virtual int s56_005D2F60(int,int,int); virtual int s57_005D2F60(int,int,int); virtual int s58_005D2F60(int,int,int); virtual int s59_005D2F60(int,int,int); virtual int s60_005D2F60(int,int,int); virtual int s61_005D2F60(int,int,int); virtual int s62_005D2F60(int,int,int); virtual int s63_005D2F60(int,int,int); virtual int s64_005D2F60(int,int,int); virtual int s65_005D2F60(int,int,int); virtual int s66_005D2F60(int,int,int); virtual int s67_005D2F60(int,int,int); virtual int s68_005D2F60(int,int,int); virtual int s69_005D2F60(int,int,int); virtual int s70_005D2F60(int,int,int); virtual int s71_005D2F60(int,int,int); virtual int s72_005D2F60(int,int,int); virtual int s73_005D2F60(int,int,int); virtual int s74_005D2F60(int,int,int); virtual int s75_005D2F60(int,int,int); virtual int s76_005D2F60(int,int,int); virtual int s77_005D2F60(int,int,int); virtual int s78_005D2F60(int,int,int); virtual int s79_005D2F60(int,int,int); virtual int s80_005D2F60(int,int,int); virtual int s81_005D2F60(int,int,int); virtual int s82_005D2F60(int,int,int); virtual int s83_005D2F60(int,int,int); virtual int s84_005D2F60(int,int,int); virtual int s85_005D2F60(int,int,int); virtual int s86_005D2F60(int,int,int); virtual int s87_005D2F60(int,int,int); virtual int s88_005D2F60(int,int,int); virtual int s89_005D2F60(int,int,int); virtual int s90_005D2F60(int,int,int); virtual int s91_005D2F60(int,int,int); virtual int s92_005D2F60(int,int,int); virtual int s93_005D2F60(int,int,int); virtual int s94_005D2F60(int,int,int); virtual int s95_005D2F60(int,int,int); virtual int s96_005D2F60(int,int,int); virtual int s97_005D2F60(int,int,int); virtual int s98_005D2F60(int,int,int); virtual int s99_005D2F60(int,int,int); virtual int s100_005D2F60(int,int,int); virtual int s101_005D2F60(int,int,int); virtual int s102_005D2F60(int,int,int); virtual int s103_005D2F60(int,int,int); virtual int s104_005D2F60(int,int,int); virtual int s105_005D2F60(int,int,int); virtual int s106_005D2F60(int,int,int); virtual int s107_005D2F60(int,int,int); virtual int s108_005D2F60(int,int,int); virtual int s109_005D2F60(int,int,int); virtual int s110_005D2F60(int,int,int); virtual int s111_005D2F60(int,int,int); virtual int s112_005D2F60(int,int,int); virtual int s113_005D2F60(int,int,int); virtual int s114_005D2F60(int,int,int); virtual int s115_005D2F60(int,int,int); virtual int s116_005D2F60(int,int,int); virtual int s117_005D2F60(int,int,int); virtual int s118_005D2F60(int,int,int); virtual int s119_005D2F60(int,int,int); virtual int s120_005D2F60(int,int,int); virtual int s121_005D2F60(int,int,int); virtual int s122_005D2F60(int,int,int); virtual int s123_005D2F60(int,int,int); virtual int s124_005D2F60(int,int,int); virtual int s125_005D2F60(int,int,int); virtual int s126_005D2F60(int,int,int); virtual int s127_005D2F60(int,int,int); };
struct V4_005D2F60 { virtual int s0_005D2F60(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_005D2F60(int,int,int,int); virtual int s4_005D2F60(int,int,int,int); virtual int s5_005D2F60(int,int,int,int); virtual int s6_005D2F60(int,int,int,int); virtual int s7_005D2F60(int,int,int,int); virtual int s8_005D2F60(int,int,int,int); virtual int s9_005D2F60(int,int,int,int); virtual int s10_005D2F60(int,int,int,int); virtual int s11_005D2F60(int,int,int,int); virtual int s12_005D2F60(int,int,int,int); virtual int s13_005D2F60(int,int,int,int); virtual int s14_005D2F60(int,int,int,int); virtual int s15_005D2F60(int,int,int,int); virtual int s16_005D2F60(int,int,int,int); virtual int s17_005D2F60(int,int,int,int); virtual int s18_005D2F60(int,int,int,int); virtual int s19_005D2F60(int,int,int,int); virtual int s20_005D2F60(int,int,int,int); virtual int s21_005D2F60(int,int,int,int); virtual int s22_005D2F60(int,int,int,int); virtual int s23_005D2F60(int,int,int,int); virtual int s24_005D2F60(int,int,int,int); virtual int s25_005D2F60(int,int,int,int); virtual int s26_005D2F60(int,int,int,int); virtual int s27(int,int,int,int); virtual int s28_005D2F60(int,int,int,int); virtual int s29_005D2F60(int,int,int,int); virtual int s30_005D2F60(int,int,int,int); virtual int s31_005D2F60(int,int,int,int); virtual int s32_005D2F60(int,int,int,int); virtual int s33_005D2F60(int,int,int,int); virtual int s34_005D2F60(int,int,int,int); virtual int s35_005D2F60(int,int,int,int); virtual int s36_005D2F60(int,int,int,int); virtual int s37_005D2F60(int,int,int,int); virtual int s38_005D2F60(int,int,int,int); virtual int s39_005D2F60(int,int,int,int); virtual int s40_005D2F60(int,int,int,int); virtual int s41_005D2F60(int,int,int,int); virtual int s42_005D2F60(int,int,int,int); virtual int s43_005D2F60(int,int,int,int); virtual int s44_005D2F60(int,int,int,int); virtual int s45_005D2F60(int,int,int,int); virtual int s46_005D2F60(int,int,int,int); virtual int s47_005D2F60(int,int,int,int); virtual int s48_005D2F60(int,int,int,int); virtual int s49_005D2F60(int,int,int,int); virtual int s50_005D2F60(int,int,int,int); virtual int s51_005D2F60(int,int,int,int); virtual int s52_005D2F60(int,int,int,int); virtual int s53_005D2F60(int,int,int,int); virtual int s54(int,int,int,int); virtual int s55(int,int,int,int); virtual int s56_005D2F60(int,int,int,int); virtual int s57_005D2F60(int,int,int,int); virtual int s58_005D2F60(int,int,int,int); virtual int s59_005D2F60(int,int,int,int); virtual int s60_005D2F60(int,int,int,int); virtual int s61_005D2F60(int,int,int,int); virtual int s62_005D2F60(int,int,int,int); virtual int s63_005D2F60(int,int,int,int); virtual int s64_005D2F60(int,int,int,int); virtual int s65_005D2F60(int,int,int,int); virtual int s66_005D2F60(int,int,int,int); virtual int s67_005D2F60(int,int,int,int); virtual int s68_005D2F60(int,int,int,int); virtual int s69_005D2F60(int,int,int,int); virtual int s70_005D2F60(int,int,int,int); virtual int s71_005D2F60(int,int,int,int); virtual int s72_005D2F60(int,int,int,int); virtual int s73_005D2F60(int,int,int,int); virtual int s74_005D2F60(int,int,int,int); virtual int s75_005D2F60(int,int,int,int); virtual int s76_005D2F60(int,int,int,int); virtual int s77_005D2F60(int,int,int,int); virtual int s78_005D2F60(int,int,int,int); virtual int s79_005D2F60(int,int,int,int); virtual int s80_005D2F60(int,int,int,int); virtual int s81_005D2F60(int,int,int,int); virtual int s82_005D2F60(int,int,int,int); virtual int s83_005D2F60(int,int,int,int); virtual int s84_005D2F60(int,int,int,int); virtual int s85_005D2F60(int,int,int,int); virtual int s86_005D2F60(int,int,int,int); virtual int s87_005D2F60(int,int,int,int); virtual int s88_005D2F60(int,int,int,int); virtual int s89_005D2F60(int,int,int,int); virtual int s90_005D2F60(int,int,int,int); virtual int s91_005D2F60(int,int,int,int); virtual int s92_005D2F60(int,int,int,int); virtual int s93_005D2F60(int,int,int,int); virtual int s94_005D2F60(int,int,int,int); virtual int s95_005D2F60(int,int,int,int); virtual int s96_005D2F60(int,int,int,int); virtual int s97_005D2F60(int,int,int,int); virtual int s98_005D2F60(int,int,int,int); virtual int s99_005D2F60(int,int,int,int); virtual int s100_005D2F60(int,int,int,int); virtual int s101_005D2F60(int,int,int,int); virtual int s102_005D2F60(int,int,int,int); virtual int s103_005D2F60(int,int,int,int); virtual int s104_005D2F60(int,int,int,int); virtual int s105_005D2F60(int,int,int,int); virtual int s106_005D2F60(int,int,int,int); virtual int s107_005D2F60(int,int,int,int); virtual int s108_005D2F60(int,int,int,int); virtual int s109_005D2F60(int,int,int,int); virtual int s110_005D2F60(int,int,int,int); virtual int s111_005D2F60(int,int,int,int); virtual int s112_005D2F60(int,int,int,int); virtual int s113_005D2F60(int,int,int,int); virtual int s114_005D2F60(int,int,int,int); virtual int s115_005D2F60(int,int,int,int); virtual int s116_005D2F60(int,int,int,int); virtual int s117_005D2F60(int,int,int,int); virtual int s118_005D2F60(int,int,int,int); virtual int s119_005D2F60(int,int,int,int); virtual int s120_005D2F60(int,int,int,int); virtual int s121_005D2F60(int,int,int,int); virtual int s122_005D2F60(int,int,int,int); virtual int s123_005D2F60(int,int,int,int); virtual int s124_005D2F60(int,int,int,int); virtual int s125_005D2F60(int,int,int,int); virtual int s126_005D2F60(int,int,int,int); virtual int s127_005D2F60(int,int,int,int); };
struct V5_005D2F60 { virtual int s0_005D2F60(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_005D2F60(int,int,int,int,int); virtual int s4_005D2F60(int,int,int,int,int); virtual int s5_005D2F60(int,int,int,int,int); virtual int s6_005D2F60(int,int,int,int,int); virtual int s7_005D2F60(int,int,int,int,int); virtual int s8_005D2F60(int,int,int,int,int); virtual int s9_005D2F60(int,int,int,int,int); virtual int s10_005D2F60(int,int,int,int,int); virtual int s11_005D2F60(int,int,int,int,int); virtual int s12_005D2F60(int,int,int,int,int); virtual int s13_005D2F60(int,int,int,int,int); virtual int s14_005D2F60(int,int,int,int,int); virtual int s15_005D2F60(int,int,int,int,int); virtual int s16_005D2F60(int,int,int,int,int); virtual int s17_005D2F60(int,int,int,int,int); virtual int s18_005D2F60(int,int,int,int,int); virtual int s19_005D2F60(int,int,int,int,int); virtual int s20_005D2F60(int,int,int,int,int); virtual int s21_005D2F60(int,int,int,int,int); virtual int s22_005D2F60(int,int,int,int,int); virtual int s23_005D2F60(int,int,int,int,int); virtual int s24_005D2F60(int,int,int,int,int); virtual int s25_005D2F60(int,int,int,int,int); virtual int s26_005D2F60(int,int,int,int,int); virtual int s27(int,int,int,int,int); virtual int s28_005D2F60(int,int,int,int,int); virtual int s29_005D2F60(int,int,int,int,int); virtual int s30_005D2F60(int,int,int,int,int); virtual int s31_005D2F60(int,int,int,int,int); virtual int s32_005D2F60(int,int,int,int,int); virtual int s33_005D2F60(int,int,int,int,int); virtual int s34_005D2F60(int,int,int,int,int); virtual int s35_005D2F60(int,int,int,int,int); virtual int s36_005D2F60(int,int,int,int,int); virtual int s37_005D2F60(int,int,int,int,int); virtual int s38_005D2F60(int,int,int,int,int); virtual int s39_005D2F60(int,int,int,int,int); virtual int s40_005D2F60(int,int,int,int,int); virtual int s41_005D2F60(int,int,int,int,int); virtual int s42_005D2F60(int,int,int,int,int); virtual int s43_005D2F60(int,int,int,int,int); virtual int s44_005D2F60(int,int,int,int,int); virtual int s45_005D2F60(int,int,int,int,int); virtual int s46_005D2F60(int,int,int,int,int); virtual int s47_005D2F60(int,int,int,int,int); virtual int s48_005D2F60(int,int,int,int,int); virtual int s49_005D2F60(int,int,int,int,int); virtual int s50_005D2F60(int,int,int,int,int); virtual int s51_005D2F60(int,int,int,int,int); virtual int s52_005D2F60(int,int,int,int,int); virtual int s53_005D2F60(int,int,int,int,int); virtual int s54(int,int,int,int,int); virtual int s55(int,int,int,int,int); virtual int s56_005D2F60(int,int,int,int,int); virtual int s57_005D2F60(int,int,int,int,int); virtual int s58_005D2F60(int,int,int,int,int); virtual int s59_005D2F60(int,int,int,int,int); virtual int s60_005D2F60(int,int,int,int,int); virtual int s61_005D2F60(int,int,int,int,int); virtual int s62_005D2F60(int,int,int,int,int); virtual int s63_005D2F60(int,int,int,int,int); virtual int s64_005D2F60(int,int,int,int,int); virtual int s65_005D2F60(int,int,int,int,int); virtual int s66_005D2F60(int,int,int,int,int); virtual int s67_005D2F60(int,int,int,int,int); virtual int s68_005D2F60(int,int,int,int,int); virtual int s69_005D2F60(int,int,int,int,int); virtual int s70_005D2F60(int,int,int,int,int); virtual int s71_005D2F60(int,int,int,int,int); virtual int s72_005D2F60(int,int,int,int,int); virtual int s73_005D2F60(int,int,int,int,int); virtual int s74_005D2F60(int,int,int,int,int); virtual int s75_005D2F60(int,int,int,int,int); virtual int s76_005D2F60(int,int,int,int,int); virtual int s77_005D2F60(int,int,int,int,int); virtual int s78_005D2F60(int,int,int,int,int); virtual int s79_005D2F60(int,int,int,int,int); virtual int s80_005D2F60(int,int,int,int,int); virtual int s81_005D2F60(int,int,int,int,int); virtual int s82_005D2F60(int,int,int,int,int); virtual int s83_005D2F60(int,int,int,int,int); virtual int s84_005D2F60(int,int,int,int,int); virtual int s85_005D2F60(int,int,int,int,int); virtual int s86_005D2F60(int,int,int,int,int); virtual int s87_005D2F60(int,int,int,int,int); virtual int s88_005D2F60(int,int,int,int,int); virtual int s89_005D2F60(int,int,int,int,int); virtual int s90_005D2F60(int,int,int,int,int); virtual int s91_005D2F60(int,int,int,int,int); virtual int s92_005D2F60(int,int,int,int,int); virtual int s93_005D2F60(int,int,int,int,int); virtual int s94_005D2F60(int,int,int,int,int); virtual int s95_005D2F60(int,int,int,int,int); virtual int s96_005D2F60(int,int,int,int,int); virtual int s97_005D2F60(int,int,int,int,int); virtual int s98_005D2F60(int,int,int,int,int); virtual int s99_005D2F60(int,int,int,int,int); virtual int s100_005D2F60(int,int,int,int,int); virtual int s101_005D2F60(int,int,int,int,int); virtual int s102_005D2F60(int,int,int,int,int); virtual int s103_005D2F60(int,int,int,int,int); virtual int s104_005D2F60(int,int,int,int,int); virtual int s105_005D2F60(int,int,int,int,int); virtual int s106_005D2F60(int,int,int,int,int); virtual int s107_005D2F60(int,int,int,int,int); virtual int s108_005D2F60(int,int,int,int,int); virtual int s109_005D2F60(int,int,int,int,int); virtual int s110_005D2F60(int,int,int,int,int); virtual int s111_005D2F60(int,int,int,int,int); virtual int s112_005D2F60(int,int,int,int,int); virtual int s113_005D2F60(int,int,int,int,int); virtual int s114_005D2F60(int,int,int,int,int); virtual int s115_005D2F60(int,int,int,int,int); virtual int s116_005D2F60(int,int,int,int,int); virtual int s117_005D2F60(int,int,int,int,int); virtual int s118_005D2F60(int,int,int,int,int); virtual int s119_005D2F60(int,int,int,int,int); virtual int s120_005D2F60(int,int,int,int,int); virtual int s121_005D2F60(int,int,int,int,int); virtual int s122_005D2F60(int,int,int,int,int); virtual int s123_005D2F60(int,int,int,int,int); virtual int s124_005D2F60(int,int,int,int,int); virtual int s125_005D2F60(int,int,int,int,int); virtual int s126_005D2F60(int,int,int,int,int); virtual int s127_005D2F60(int,int,int,int,int); };
#define VC0(o,n) ((V0_005D2F60*)(o))->s##n()
#define VC1(o,n,a0) ((V1_005D2F60*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_005D2F60*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_005D2F60*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_005D2F60*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_005D2F60*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))



struct TC_004610a0_2_005D2F60 { void FUN_004610a0_005D2F60(int,int); };
//@@block 005D2F60
struct Buf5D2_005D2F60 { char *b, *e, *c; void resize_004610a0(unsigned, const char &); };
int __cdecl F5D2_00932fcf_005D2F60(char *, unsigned);
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1_005D2F60 virtual void VP(vslot,__COUNTER__)();
#define V4_005D2F60 V1_005D2F60 V1_005D2F60 V1_005D2F60 V1_005D2F60
#define V16 V4_005D2F60 V4_005D2F60 V4_005D2F60 V4_005D2F60
struct P5D2_005D2F60 { V16 V4_005D2F60 V4_005D2F60 V1_005D2F60 V1_005D2F60 V1_005D2F60 virtual char s27(char *, unsigned); V16 V4_005D2F60 V4_005D2F60 V1_005D2F60 V1_005D2F60 virtual int s54(); virtual void s55(int); };
struct C5D2_005D2F60 { char pad[0x38]; Buf5D2_005D2F60 buf; bool F(P5D2_005D2F60 *p, unsigned n, int *out); };
#pragma code_seg(".text$005D2F60")
bool C5D2_005D2F60::F(P5D2_005D2F60 *p, unsigned n, int *out)
{
    bool r = false;
    if (n <= 0x3d090)
    {
        long h = p->s54();
        {
            char z = 0;
            buf.resize_004610a0(n + 1, z);
        }
        char * c_38 = *(char * volatile*)&buf.b;
        if (p->s27(c_38, n))
        {
            buf.b[n] = 0;
            char * c_44 = buf.b;
            *out = F5D2_00932fcf_005D2F60(c_44, n);
            r = true;
        }
        p->s55(h);
    }
    return r;
}
#pragma code_seg()
