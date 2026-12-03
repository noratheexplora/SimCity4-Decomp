typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_005C2090_005C2090; typedef unsigned int undefined4; typedef unsigned long long undefined5_005C2090_005C2090;
typedef unsigned long long undefined6_005C2090_005C2090; typedef unsigned long long undefined7_005C2090_005C2090; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_005C2090_005C2090; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_005C2090_005C2090; typedef unsigned int uint3_005C2090_005C2090;
typedef int code(...); typedef long double float10_005C2090_005C2090; typedef unsigned short wchar16_005C2090_005C2090; typedef int bool32_005C2090_005C2090;
typedef unsigned int dword_005C2090_005C2090; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_005C2090_005C2090;
typedef struct _iobuf_005C2090_005C2090 FILE; typedef int BOOL; typedef struct _tiddata_005C2090_005C2090 *_ptiddata_005C2090_005C2090; void int3_005C2090_005C2090(...);
#define halt_baddata() do{}while(0)
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define CONCAT11(a,b) ((ushort)(((ulonglong_005C2090_005C2090)(a)<<8)|((ulonglong_005C2090_005C2090)(b)&0xffULL)))
#define SUB11(x,o) ((uchar)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_005C2090_005C2090)(x))
#define CONCAT12(a,b) ((uint)(((ulonglong_005C2090_005C2090)(a)<<16)|((ulonglong_005C2090_005C2090)(b)&0xffffULL)))
#define SUB12(x,o) ((ushort)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define CONCAT13(a,b) ((uint)(((ulonglong_005C2090_005C2090)(a)<<24)|((ulonglong_005C2090_005C2090)(b)&0xffffffULL)))
#define SUB13(x,o) ((uint)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define CONCAT14(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<32)|((ulonglong_005C2090_005C2090)(b)&0xffffffffULL)))
#define SUB14(x,o) ((uint)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define CONCAT15(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<40)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffULL)))
#define SUB15(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT15(x) ((longlong)(x))
#define CONCAT16(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<48)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffffULL)))
#define SUB16(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT16(x) ((longlong)(x))
#define CONCAT17(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<56)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffffffULL)))
#define SUB17(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT17(x) ((longlong)(x))
#define CONCAT18(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<64)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffffffffULL)))
#define SUB18(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT21(a,b) ((uint)(((ulonglong_005C2090_005C2090)(a)<<8)|((ulonglong_005C2090_005C2090)(b)&0xffULL)))
#define SUB21(x,o) ((uchar)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_005C2090_005C2090)(x))
#define CONCAT22(a,b) ((uint)(((ulonglong_005C2090_005C2090)(a)<<16)|((ulonglong_005C2090_005C2090)(b)&0xffffULL)))
#define SUB22(x,o) ((ushort)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define CONCAT23(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<24)|((ulonglong_005C2090_005C2090)(b)&0xffffffULL)))
#define SUB23(x,o) ((uint)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define CONCAT24(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<32)|((ulonglong_005C2090_005C2090)(b)&0xffffffffULL)))
#define SUB24(x,o) ((uint)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define CONCAT25(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<40)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffULL)))
#define SUB25(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT25(x) ((longlong)(x))
#define CONCAT26(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<48)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffffULL)))
#define SUB26(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT26(x) ((longlong)(x))
#define CONCAT27(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<56)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffffffULL)))
#define SUB27(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT27(x) ((longlong)(x))
#define CONCAT28(a,b) ((float10_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<64)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffffffffULL)))
#define SUB28(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT31(a,b) ((uint)(((ulonglong_005C2090_005C2090)(a)<<8)|((ulonglong_005C2090_005C2090)(b)&0xffULL)))
#define SUB31(x,o) ((uchar)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_005C2090_005C2090)(x))
#define CONCAT32(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<16)|((ulonglong_005C2090_005C2090)(b)&0xffffULL)))
#define SUB32(x,o) ((ushort)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define CONCAT33(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<24)|((ulonglong_005C2090_005C2090)(b)&0xffffffULL)))
#define SUB33(x,o) ((uint)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define CONCAT34(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<32)|((ulonglong_005C2090_005C2090)(b)&0xffffffffULL)))
#define SUB34(x,o) ((uint)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define CONCAT35(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<40)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffULL)))
#define SUB35(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT35(x) ((longlong)(x))
#define CONCAT36(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<48)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffffULL)))
#define SUB36(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT36(x) ((longlong)(x))
#define CONCAT37(a,b) ((float10_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<56)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffffffULL)))
#define SUB37(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT37(x) ((longlong)(x))
#define CONCAT38(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<64)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffffffffULL)))
#define SUB38(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT41(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<8)|((ulonglong_005C2090_005C2090)(b)&0xffULL)))
#define SUB41(x,o) ((uchar)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_005C2090_005C2090)(x))
#define CONCAT42(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<16)|((ulonglong_005C2090_005C2090)(b)&0xffffULL)))
#define SUB42(x,o) ((ushort)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define CONCAT43(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<24)|((ulonglong_005C2090_005C2090)(b)&0xffffffULL)))
#define SUB43(x,o) ((uint)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define CONCAT44(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<32)|((ulonglong_005C2090_005C2090)(b)&0xffffffffULL)))
#define SUB44(x,o) ((uint)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define CONCAT45(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<40)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffULL)))
#define SUB45(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT45(x) ((longlong)(x))
#define CONCAT46(a,b) ((float10_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<48)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffffULL)))
#define SUB46(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT46(x) ((longlong)(x))
#define CONCAT47(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<56)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffffffULL)))
#define SUB47(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT47(x) ((longlong)(x))
#define CONCAT48(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<64)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffffffffULL)))
#define SUB48(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT51(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<8)|((ulonglong_005C2090_005C2090)(b)&0xffULL)))
#define SUB51(x,o) ((uchar)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_005C2090_005C2090)(x))
#define CONCAT52(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<16)|((ulonglong_005C2090_005C2090)(b)&0xffffULL)))
#define SUB52(x,o) ((ushort)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define CONCAT53(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<24)|((ulonglong_005C2090_005C2090)(b)&0xffffffULL)))
#define SUB53(x,o) ((uint)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define CONCAT54(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<32)|((ulonglong_005C2090_005C2090)(b)&0xffffffffULL)))
#define SUB54(x,o) ((uint)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define CONCAT55(a,b) ((float10_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<40)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffULL)))
#define SUB55(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT55(x) ((longlong)(x))
#define CONCAT56(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<48)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffffULL)))
#define SUB56(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT56(x) ((longlong)(x))
#define CONCAT57(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<56)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffffffULL)))
#define SUB57(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT57(x) ((longlong)(x))
#define CONCAT58(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<64)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffffffffULL)))
#define SUB58(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_005C2090_005C2090)((a)+(b))<(ulonglong_005C2090_005C2090)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT61(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<8)|((ulonglong_005C2090_005C2090)(b)&0xffULL)))
#define SUB61(x,o) ((uchar)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_005C2090_005C2090)(x))
#define CONCAT62(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<16)|((ulonglong_005C2090_005C2090)(b)&0xffffULL)))
#define SUB62(x,o) ((ushort)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define CONCAT63(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<24)|((ulonglong_005C2090_005C2090)(b)&0xffffffULL)))
#define SUB63(x,o) ((uint)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define CONCAT64(a,b) ((float10_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<32)|((ulonglong_005C2090_005C2090)(b)&0xffffffffULL)))
#define SUB64(x,o) ((uint)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define CONCAT65(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<40)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffULL)))
#define SUB65(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT65(x) ((longlong)(x))
#define CONCAT66(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<48)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffffULL)))
#define SUB66(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT66(x) ((longlong)(x))
#define CONCAT67(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<56)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffffffULL)))
#define SUB67(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT67(x) ((longlong)(x))
#define CONCAT68(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<64)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffffffffULL)))
#define SUB68(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_005C2090_005C2090)((a)+(b))<(ulonglong_005C2090_005C2090)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT71(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<8)|((ulonglong_005C2090_005C2090)(b)&0xffULL)))
#define SUB71(x,o) ((uchar)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_005C2090_005C2090)(x))
#define CONCAT72(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<16)|((ulonglong_005C2090_005C2090)(b)&0xffffULL)))
#define SUB72(x,o) ((ushort)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define CONCAT73(a,b) ((float10_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<24)|((ulonglong_005C2090_005C2090)(b)&0xffffffULL)))
#define SUB73(x,o) ((uint)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define CONCAT74(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<32)|((ulonglong_005C2090_005C2090)(b)&0xffffffffULL)))
#define SUB74(x,o) ((uint)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define CONCAT75(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<40)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffULL)))
#define SUB75(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT75(x) ((longlong)(x))
#define CONCAT76(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<48)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffffULL)))
#define SUB76(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT76(x) ((longlong)(x))
#define CONCAT77(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<56)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffffffULL)))
#define SUB77(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT77(x) ((longlong)(x))
#define CONCAT78(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<64)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffffffffULL)))
#define SUB78(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_005C2090_005C2090)((a)+(b))<(ulonglong_005C2090_005C2090)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT81(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<8)|((ulonglong_005C2090_005C2090)(b)&0xffULL)))
#define SUB81(x,o) ((uchar)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_005C2090_005C2090)(x))
#define CONCAT82(a,b) ((float10_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<16)|((ulonglong_005C2090_005C2090)(b)&0xffffULL)))
#define SUB82(x,o) ((ushort)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define CONCAT83(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<24)|((ulonglong_005C2090_005C2090)(b)&0xffffffULL)))
#define SUB83(x,o) ((uint)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define CONCAT84(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<32)|((ulonglong_005C2090_005C2090)(b)&0xffffffffULL)))
#define SUB84(x,o) ((uint)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define CONCAT85(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<40)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffULL)))
#define SUB85(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT85(x) ((longlong)(x))
#define CONCAT86(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<48)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffffULL)))
#define SUB86(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT86(x) ((longlong)(x))
#define CONCAT87(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<56)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffffffULL)))
#define SUB87(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT87(x) ((longlong)(x))
#define CONCAT88(a,b) ((ulonglong_005C2090_005C2090)(((ulonglong_005C2090_005C2090)(a)<<64)|((ulonglong_005C2090_005C2090)(b)&0xffffffffffffffffULL)))
#define SUB88(x,o) ((ulonglong_005C2090_005C2090)((ulonglong_005C2090_005C2090)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_005C2090_005C2090)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_005C2090_005C2090)((a)+(b))<(ulonglong_005C2090_005C2090)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
undefined4 * __fastcall FUN_005c0eb0_005C2090_005C2090(undefined4 *param_1);
void __fastcall FUN_005c0f40_005C2090_005C2090(undefined4 *param_1);
undefined4 __fastcall FUN_005c1c10_005C2090_005C2090(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined1 __fastcall FUN_005c1c60_005C2090_005C2090(int param_1, int _edx, int *param_2, int *param_3);
bool __fastcall FUN_005c1d90_005C2090_005C2090(int param_1, int _edx, int *param_2, int *param_3, int *param_4);
bool __fastcall FUN_005c1e50_005C2090_005C2090(int param_1);
bool __fastcall FUN_005c1e80_005C2090_005C2090(int param_1);
bool __fastcall FUN_005c1eb0_005C2090_005C2090(int param_1);
undefined4 * __fastcall FUN_005c1ee0_005C2090_005C2090(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_005c1f20_005C2090_005C2090(undefined4 *param_1, int _edx, undefined4 param_2, undefined1 param_3);
undefined4 __fastcall FUN_005c1f40_005C2090_005C2090(int *param_1, int _edx, int param_2, int *param_3);
bool __fastcall FUN_005c1fa0_005C2090_005C2090(int *param_1);
undefined4 __fastcall FUN_005c1fe0_005C2090_005C2090(int param_1);
undefined4  FUN_005c2010_005C2090_005C2090(int *param_1, int *param_2);
undefined4 __fastcall FUN_005c2090_005C2090_005C2090(int param_1, int _edx, int *param_2, int *param_3);
int * __fastcall FUN_005c2170_005C2090_005C2090(int param_1, int _edx, int *param_2, undefined4 param_3, undefined4 param_4);
bool __fastcall FUN_005c21f0_005C2090_005C2090(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, char param_6);
undefined4 * __fastcall FUN_005c22f0_005C2090_005C2090(undefined4 *param_1);
undefined4 * __fastcall FUN_005c2330_005C2090_005C2090(undefined4 *param_1, int _edx, byte param_2);
int __fastcall FUN_005c23e0_005C2090_005C2090(int *param_1, int _edx, int param_2, uint param_3, uint param_4);
void __fastcall FUN_005c2470_005C2090_005C2090(int *param_1, int _edx, int *param_2, int *param_3, int *param_4);
void  FUN_005c2620_005C2090_005C2090(char *param_1, undefined4 param_2);
char  FUN_005c2650_005C2090_005C2090(int *param_1, int *param_2, int *param_3);
char  FUN_005c2700_005C2090_005C2090(int *param_1, int *param_2, int *param_3, int *param_4);
char  FUN_005c27c0_005C2090_005C2090(int *param_1, int *param_2);
char  FUN_005c2860_005C2090_005C2090(int *param_1, int *param_2, int *param_3);
void  FUN_005c2910_005C2090_005C2090(undefined4 param_1, undefined4 param_2, undefined4 param_3);
int __fastcall FUN_005c29d0_005C2090_005C2090(int param_1, int _edx, undefined4 *param_2, undefined1 *param_3, undefined4 *param_4, int param_5);
undefined4  FUN_005c2a70_005C2090_005C2090(undefined4 param_1, int *param_2, int *param_3);
void  FUN_005c2e82_005C2090_005C2090(...);
void __fastcall FUN_005c2eb0_005C2090_005C2090(int *param_1, int _edx, uint param_2, char *param_3, char *param_4);
void __fastcall FUN_005c2f60_005C2090_005C2090(int *param_1, int _edx, undefined4 param_2, undefined4 *param_3, undefined4 param_4, uint param_5, char param_6);
void __fastcall FUN_005c3050_005C2090_005C2090(int param_1, int _edx, undefined4 *param_2);
undefined4 __fastcall FUN_005c3e30_005C2090_005C2090(int *param_1, int _edx, int param_2, undefined4 *param_3);
void __fastcall FUN_005c3ee0_005C2090_005C2090(int *param_1);
undefined4  FUN_005c3f2a_005C2090_005C2090(...);
void  FUN_005c3f30_005C2090_005C2090(...);
uint FUN_00408420_005C2090_005C2090(...);
uint FUN_00408480_005C2090_005C2090(...);
uint FUN_0040f1b0_005C2090_005C2090(...);
uint FUN_00417a70_005C2090_005C2090(...);
uint FUN_0044a4b0_005C2090_005C2090(...);
uint FUN_004638b0_005C2090_005C2090(...);
uint FUN_005a61b0_005C2090_005C2090(...);
uint FUN_005c0dc0_005C2090_005C2090(...);
uint FUN_005c2380_005C2090_005C2090(...);
uint FUN_005c2930_005C2090_005C2090(...);
uint FUN_005c2980_005C2090_005C2090(...);
uint FUN_005e55e0_005C2090_005C2090(...);
uint FUN_005e5620_005C2090_005C2090(...);
uint FUN_006d6880_005C2090_005C2090(...);
uint FUN_0090cf54_005C2090_005C2090(...);
uint FUN_0090cf63_005C2090_005C2090(...);
uint FUN_0090e20a_005C2090_005C2090(...);
uint FUN_0090f574_005C2090_005C2090(...);
uint FUN_0091dd53_005C2090_005C2090(...);
uint FUN_0091dd67_005C2090_005C2090(...);
uint FUN_0091de0f_005C2090_005C2090(...);
uint FUN_009207a4_005C2090_005C2090(...);
uint FUN_00920811_005C2090_005C2090(...);
uint FUN_00930b02_005C2090_005C2090(...);
uint FUN_00930b91_005C2090_005C2090(...);
uint FUN_009d7e63_005C2090_005C2090(...);
uint FUN_009dd0a0_005C2090_005C2090(...);
uint FUN_009dd1d0_005C2090_005C2090(...);
uint FUN_00a6efb0_005C2090_005C2090(...);
uint FUN_00a7ba10_005C2090_005C2090(...);
extern undefined DAT_00a80bf0_005C2090_005C2090;
extern undefined DAT_00aa1378_005C2090_005C2090;
extern undefined DAT_00aa1454_005C2090_005C2090;
extern undefined DAT_00b17ac8_005C2090_005C2090;
extern undefined DAT_00b22f04_005C2090_005C2090;
extern undefined DAT_00b22f08_005C2090_005C2090;
extern undefined DAT_00b22f14_005C2090_005C2090;
extern undefined PTR_FUN_00a80810_005C2090_005C2090;
extern undefined PTR_FUN_00aa1344_005C2090_005C2090;
extern undefined PTR_FUN_00aa1368_005C2090_005C2090;
extern undefined PTR_FUN_00aa13bc_005C2090_005C2090;
extern undefined PTR_FUN_00aa13f0_005C2090_005C2090;
extern undefined PTR_FUN_00aa1408_005C2090_005C2090;
extern undefined PTR_PTR_00aa1388_005C2090_005C2090;
extern uint iRam00000000_005C2090_005C2090;
typedef uint HKEY_005C2090_005C2090;
extern uint LPDWORD_005C2090_005C2090;


struct V0_005C2090_005C2090 { virtual int s0_005C2090_005C2090(); virtual int s1(); virtual int s2(); virtual int s3_005C2090_005C2090(); virtual int s4_005C2090_005C2090(); virtual int s5_005C2090_005C2090(); virtual int s6_005C2090_005C2090(); virtual int s7_005C2090_005C2090(); virtual int s8_005C2090_005C2090(); virtual int s9_005C2090_005C2090(); virtual int s10_005C2090_005C2090(); virtual int s11_005C2090_005C2090(); virtual int s12_005C2090_005C2090(); virtual int s13_005C2090_005C2090(); virtual int s14_005C2090_005C2090(); virtual int s15_005C2090_005C2090(); virtual int s16_005C2090_005C2090(); virtual int s17_005C2090_005C2090(); virtual int s18_005C2090_005C2090(); virtual int s19_005C2090_005C2090(); virtual int s20_005C2090_005C2090(); virtual int s21_005C2090_005C2090(); virtual int s22_005C2090_005C2090(); virtual int s23_005C2090_005C2090(); virtual int s24_005C2090_005C2090(); virtual int s25_005C2090_005C2090(); virtual int s26_005C2090_005C2090(); virtual int s27_005C2090_005C2090(); virtual int s28_005C2090_005C2090(); virtual int s29_005C2090_005C2090(); virtual int s30_005C2090_005C2090(); virtual int s31_005C2090_005C2090(); virtual int s32_005C2090_005C2090(); virtual int s33_005C2090_005C2090(); virtual int s34_005C2090_005C2090(); virtual int s35_005C2090_005C2090(); virtual int s36_005C2090_005C2090(); virtual int s37_005C2090_005C2090(); virtual int s38_005C2090_005C2090(); virtual int s39_005C2090_005C2090(); virtual int s40_005C2090_005C2090(); virtual int s41_005C2090_005C2090(); virtual int s42_005C2090_005C2090(); virtual int s43_005C2090_005C2090(); virtual int s44_005C2090_005C2090(); virtual int s45_005C2090_005C2090(); virtual int s46_005C2090_005C2090(); virtual int s47_005C2090_005C2090(); virtual int s48_005C2090_005C2090(); virtual int s49_005C2090_005C2090(); virtual int s50_005C2090_005C2090(); virtual int s51_005C2090_005C2090(); virtual int s52_005C2090_005C2090(); virtual int s53_005C2090_005C2090(); virtual int s54_005C2090_005C2090(); virtual int s55_005C2090_005C2090(); virtual int s56_005C2090_005C2090(); virtual int s57_005C2090_005C2090(); virtual int s58_005C2090_005C2090(); virtual int s59_005C2090_005C2090(); virtual int s60_005C2090_005C2090(); virtual int s61_005C2090_005C2090(); virtual int s62_005C2090_005C2090(); virtual int s63_005C2090_005C2090(); virtual int s64_005C2090_005C2090(); virtual int s65_005C2090_005C2090(); virtual int s66_005C2090_005C2090(); virtual int s67_005C2090_005C2090(); virtual int s68_005C2090_005C2090(); virtual int s69_005C2090_005C2090(); virtual int s70_005C2090_005C2090(); virtual int s71_005C2090_005C2090(); virtual int s72_005C2090_005C2090(); virtual int s73_005C2090_005C2090(); virtual int s74_005C2090_005C2090(); virtual int s75_005C2090_005C2090(); virtual int s76_005C2090_005C2090(); virtual int s77_005C2090_005C2090(); virtual int s78_005C2090_005C2090(); virtual int s79_005C2090_005C2090(); virtual int s80_005C2090_005C2090(); virtual int s81_005C2090_005C2090(); virtual int s82_005C2090_005C2090(); virtual int s83_005C2090_005C2090(); virtual int s84_005C2090_005C2090(); virtual int s85_005C2090_005C2090(); virtual int s86_005C2090_005C2090(); virtual int s87_005C2090_005C2090(); virtual int s88_005C2090_005C2090(); virtual int s89_005C2090_005C2090(); virtual int s90_005C2090_005C2090(); virtual int s91_005C2090_005C2090(); virtual int s92_005C2090_005C2090(); virtual int s93_005C2090_005C2090(); virtual int s94_005C2090_005C2090(); virtual int s95_005C2090_005C2090(); virtual int s96_005C2090_005C2090(); virtual int s97_005C2090_005C2090(); virtual int s98_005C2090_005C2090(); virtual int s99_005C2090_005C2090(); virtual int s100_005C2090_005C2090(); virtual int s101_005C2090_005C2090(); virtual int s102_005C2090_005C2090(); virtual int s103_005C2090_005C2090(); virtual int s104_005C2090_005C2090(); virtual int s105_005C2090_005C2090(); virtual int s106_005C2090_005C2090(); virtual int s107_005C2090_005C2090(); virtual int s108_005C2090_005C2090(); virtual int s109_005C2090_005C2090(); virtual int s110_005C2090_005C2090(); virtual int s111_005C2090_005C2090(); virtual int s112_005C2090_005C2090(); virtual int s113_005C2090_005C2090(); virtual int s114_005C2090_005C2090(); virtual int s115_005C2090_005C2090(); virtual int s116_005C2090_005C2090(); virtual int s117_005C2090_005C2090(); virtual int s118_005C2090_005C2090(); virtual int s119_005C2090_005C2090(); virtual int s120_005C2090_005C2090(); virtual int s121_005C2090_005C2090(); virtual int s122_005C2090_005C2090(); virtual int s123_005C2090_005C2090(); virtual int s124_005C2090_005C2090(); virtual int s125_005C2090_005C2090(); virtual int s126_005C2090_005C2090(); virtual int s127_005C2090_005C2090(); };
struct V1_005C2090_005C2090 { virtual int s0_005C2090_005C2090(int); virtual int s1(int); virtual int s2(int); virtual int s3_005C2090_005C2090(int); virtual int s4_005C2090_005C2090(int); virtual int s5_005C2090_005C2090(int); virtual int s6_005C2090_005C2090(int); virtual int s7_005C2090_005C2090(int); virtual int s8_005C2090_005C2090(int); virtual int s9_005C2090_005C2090(int); virtual int s10_005C2090_005C2090(int); virtual int s11_005C2090_005C2090(int); virtual int s12_005C2090_005C2090(int); virtual int s13_005C2090_005C2090(int); virtual int s14_005C2090_005C2090(int); virtual int s15_005C2090_005C2090(int); virtual int s16_005C2090_005C2090(int); virtual int s17_005C2090_005C2090(int); virtual int s18_005C2090_005C2090(int); virtual int s19_005C2090_005C2090(int); virtual int s20_005C2090_005C2090(int); virtual int s21_005C2090_005C2090(int); virtual int s22_005C2090_005C2090(int); virtual int s23_005C2090_005C2090(int); virtual int s24_005C2090_005C2090(int); virtual int s25_005C2090_005C2090(int); virtual int s26_005C2090_005C2090(int); virtual int s27_005C2090_005C2090(int); virtual int s28_005C2090_005C2090(int); virtual int s29_005C2090_005C2090(int); virtual int s30_005C2090_005C2090(int); virtual int s31_005C2090_005C2090(int); virtual int s32_005C2090_005C2090(int); virtual int s33_005C2090_005C2090(int); virtual int s34_005C2090_005C2090(int); virtual int s35_005C2090_005C2090(int); virtual int s36_005C2090_005C2090(int); virtual int s37_005C2090_005C2090(int); virtual int s38_005C2090_005C2090(int); virtual int s39_005C2090_005C2090(int); virtual int s40_005C2090_005C2090(int); virtual int s41_005C2090_005C2090(int); virtual int s42_005C2090_005C2090(int); virtual int s43_005C2090_005C2090(int); virtual int s44_005C2090_005C2090(int); virtual int s45_005C2090_005C2090(int); virtual int s46_005C2090_005C2090(int); virtual int s47_005C2090_005C2090(int); virtual int s48_005C2090_005C2090(int); virtual int s49_005C2090_005C2090(int); virtual int s50_005C2090_005C2090(int); virtual int s51_005C2090_005C2090(int); virtual int s52_005C2090_005C2090(int); virtual int s53_005C2090_005C2090(int); virtual int s54_005C2090_005C2090(int); virtual int s55_005C2090_005C2090(int); virtual int s56_005C2090_005C2090(int); virtual int s57_005C2090_005C2090(int); virtual int s58_005C2090_005C2090(int); virtual int s59_005C2090_005C2090(int); virtual int s60_005C2090_005C2090(int); virtual int s61_005C2090_005C2090(int); virtual int s62_005C2090_005C2090(int); virtual int s63_005C2090_005C2090(int); virtual int s64_005C2090_005C2090(int); virtual int s65_005C2090_005C2090(int); virtual int s66_005C2090_005C2090(int); virtual int s67_005C2090_005C2090(int); virtual int s68_005C2090_005C2090(int); virtual int s69_005C2090_005C2090(int); virtual int s70_005C2090_005C2090(int); virtual int s71_005C2090_005C2090(int); virtual int s72_005C2090_005C2090(int); virtual int s73_005C2090_005C2090(int); virtual int s74_005C2090_005C2090(int); virtual int s75_005C2090_005C2090(int); virtual int s76_005C2090_005C2090(int); virtual int s77_005C2090_005C2090(int); virtual int s78_005C2090_005C2090(int); virtual int s79_005C2090_005C2090(int); virtual int s80_005C2090_005C2090(int); virtual int s81_005C2090_005C2090(int); virtual int s82_005C2090_005C2090(int); virtual int s83_005C2090_005C2090(int); virtual int s84_005C2090_005C2090(int); virtual int s85_005C2090_005C2090(int); virtual int s86_005C2090_005C2090(int); virtual int s87_005C2090_005C2090(int); virtual int s88_005C2090_005C2090(int); virtual int s89_005C2090_005C2090(int); virtual int s90_005C2090_005C2090(int); virtual int s91_005C2090_005C2090(int); virtual int s92_005C2090_005C2090(int); virtual int s93_005C2090_005C2090(int); virtual int s94_005C2090_005C2090(int); virtual int s95_005C2090_005C2090(int); virtual int s96_005C2090_005C2090(int); virtual int s97_005C2090_005C2090(int); virtual int s98_005C2090_005C2090(int); virtual int s99_005C2090_005C2090(int); virtual int s100_005C2090_005C2090(int); virtual int s101_005C2090_005C2090(int); virtual int s102_005C2090_005C2090(int); virtual int s103_005C2090_005C2090(int); virtual int s104_005C2090_005C2090(int); virtual int s105_005C2090_005C2090(int); virtual int s106_005C2090_005C2090(int); virtual int s107_005C2090_005C2090(int); virtual int s108_005C2090_005C2090(int); virtual int s109_005C2090_005C2090(int); virtual int s110_005C2090_005C2090(int); virtual int s111_005C2090_005C2090(int); virtual int s112_005C2090_005C2090(int); virtual int s113_005C2090_005C2090(int); virtual int s114_005C2090_005C2090(int); virtual int s115_005C2090_005C2090(int); virtual int s116_005C2090_005C2090(int); virtual int s117_005C2090_005C2090(int); virtual int s118_005C2090_005C2090(int); virtual int s119_005C2090_005C2090(int); virtual int s120_005C2090_005C2090(int); virtual int s121_005C2090_005C2090(int); virtual int s122_005C2090_005C2090(int); virtual int s123_005C2090_005C2090(int); virtual int s124_005C2090_005C2090(int); virtual int s125_005C2090_005C2090(int); virtual int s126_005C2090_005C2090(int); virtual int s127_005C2090_005C2090(int); };
struct V2_005C2090_005C2090 { virtual int s0_005C2090_005C2090(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_005C2090_005C2090(int,int); virtual int s4_005C2090_005C2090(int,int); virtual int s5_005C2090_005C2090(int,int); virtual int s6_005C2090_005C2090(int,int); virtual int s7_005C2090_005C2090(int,int); virtual int s8_005C2090_005C2090(int,int); virtual int s9_005C2090_005C2090(int,int); virtual int s10_005C2090_005C2090(int,int); virtual int s11_005C2090_005C2090(int,int); virtual int s12_005C2090_005C2090(int,int); virtual int s13_005C2090_005C2090(int,int); virtual int s14_005C2090_005C2090(int,int); virtual int s15_005C2090_005C2090(int,int); virtual int s16_005C2090_005C2090(int,int); virtual int s17_005C2090_005C2090(int,int); virtual int s18_005C2090_005C2090(int,int); virtual int s19_005C2090_005C2090(int,int); virtual int s20_005C2090_005C2090(int,int); virtual int s21_005C2090_005C2090(int,int); virtual int s22_005C2090_005C2090(int,int); virtual int s23_005C2090_005C2090(int,int); virtual int s24_005C2090_005C2090(int,int); virtual int s25_005C2090_005C2090(int,int); virtual int s26_005C2090_005C2090(int,int); virtual int s27_005C2090_005C2090(int,int); virtual int s28_005C2090_005C2090(int,int); virtual int s29_005C2090_005C2090(int,int); virtual int s30_005C2090_005C2090(int,int); virtual int s31_005C2090_005C2090(int,int); virtual int s32_005C2090_005C2090(int,int); virtual int s33_005C2090_005C2090(int,int); virtual int s34_005C2090_005C2090(int,int); virtual int s35_005C2090_005C2090(int,int); virtual int s36_005C2090_005C2090(int,int); virtual int s37_005C2090_005C2090(int,int); virtual int s38_005C2090_005C2090(int,int); virtual int s39_005C2090_005C2090(int,int); virtual int s40_005C2090_005C2090(int,int); virtual int s41_005C2090_005C2090(int,int); virtual int s42_005C2090_005C2090(int,int); virtual int s43_005C2090_005C2090(int,int); virtual int s44_005C2090_005C2090(int,int); virtual int s45_005C2090_005C2090(int,int); virtual int s46_005C2090_005C2090(int,int); virtual int s47_005C2090_005C2090(int,int); virtual int s48_005C2090_005C2090(int,int); virtual int s49_005C2090_005C2090(int,int); virtual int s50_005C2090_005C2090(int,int); virtual int s51_005C2090_005C2090(int,int); virtual int s52_005C2090_005C2090(int,int); virtual int s53_005C2090_005C2090(int,int); virtual int s54_005C2090_005C2090(int,int); virtual int s55_005C2090_005C2090(int,int); virtual int s56_005C2090_005C2090(int,int); virtual int s57_005C2090_005C2090(int,int); virtual int s58_005C2090_005C2090(int,int); virtual int s59_005C2090_005C2090(int,int); virtual int s60_005C2090_005C2090(int,int); virtual int s61_005C2090_005C2090(int,int); virtual int s62_005C2090_005C2090(int,int); virtual int s63_005C2090_005C2090(int,int); virtual int s64_005C2090_005C2090(int,int); virtual int s65_005C2090_005C2090(int,int); virtual int s66_005C2090_005C2090(int,int); virtual int s67_005C2090_005C2090(int,int); virtual int s68_005C2090_005C2090(int,int); virtual int s69_005C2090_005C2090(int,int); virtual int s70_005C2090_005C2090(int,int); virtual int s71_005C2090_005C2090(int,int); virtual int s72_005C2090_005C2090(int,int); virtual int s73_005C2090_005C2090(int,int); virtual int s74_005C2090_005C2090(int,int); virtual int s75_005C2090_005C2090(int,int); virtual int s76_005C2090_005C2090(int,int); virtual int s77_005C2090_005C2090(int,int); virtual int s78_005C2090_005C2090(int,int); virtual int s79_005C2090_005C2090(int,int); virtual int s80_005C2090_005C2090(int,int); virtual int s81_005C2090_005C2090(int,int); virtual int s82_005C2090_005C2090(int,int); virtual int s83_005C2090_005C2090(int,int); virtual int s84_005C2090_005C2090(int,int); virtual int s85_005C2090_005C2090(int,int); virtual int s86_005C2090_005C2090(int,int); virtual int s87_005C2090_005C2090(int,int); virtual int s88_005C2090_005C2090(int,int); virtual int s89_005C2090_005C2090(int,int); virtual int s90_005C2090_005C2090(int,int); virtual int s91_005C2090_005C2090(int,int); virtual int s92_005C2090_005C2090(int,int); virtual int s93_005C2090_005C2090(int,int); virtual int s94_005C2090_005C2090(int,int); virtual int s95_005C2090_005C2090(int,int); virtual int s96_005C2090_005C2090(int,int); virtual int s97_005C2090_005C2090(int,int); virtual int s98_005C2090_005C2090(int,int); virtual int s99_005C2090_005C2090(int,int); virtual int s100_005C2090_005C2090(int,int); virtual int s101_005C2090_005C2090(int,int); virtual int s102_005C2090_005C2090(int,int); virtual int s103_005C2090_005C2090(int,int); virtual int s104_005C2090_005C2090(int,int); virtual int s105_005C2090_005C2090(int,int); virtual int s106_005C2090_005C2090(int,int); virtual int s107_005C2090_005C2090(int,int); virtual int s108_005C2090_005C2090(int,int); virtual int s109_005C2090_005C2090(int,int); virtual int s110_005C2090_005C2090(int,int); virtual int s111_005C2090_005C2090(int,int); virtual int s112_005C2090_005C2090(int,int); virtual int s113_005C2090_005C2090(int,int); virtual int s114_005C2090_005C2090(int,int); virtual int s115_005C2090_005C2090(int,int); virtual int s116_005C2090_005C2090(int,int); virtual int s117_005C2090_005C2090(int,int); virtual int s118_005C2090_005C2090(int,int); virtual int s119_005C2090_005C2090(int,int); virtual int s120_005C2090_005C2090(int,int); virtual int s121_005C2090_005C2090(int,int); virtual int s122_005C2090_005C2090(int,int); virtual int s123_005C2090_005C2090(int,int); virtual int s124_005C2090_005C2090(int,int); virtual int s125_005C2090_005C2090(int,int); virtual int s126_005C2090_005C2090(int,int); virtual int s127_005C2090_005C2090(int,int); };
struct V3_005C2090_005C2090 { virtual int s0_005C2090_005C2090(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_005C2090_005C2090(int,int,int); virtual int s4_005C2090_005C2090(int,int,int); virtual int s5_005C2090_005C2090(int,int,int); virtual int s6_005C2090_005C2090(int,int,int); virtual int s7_005C2090_005C2090(int,int,int); virtual int s8_005C2090_005C2090(int,int,int); virtual int s9_005C2090_005C2090(int,int,int); virtual int s10_005C2090_005C2090(int,int,int); virtual int s11_005C2090_005C2090(int,int,int); virtual int s12_005C2090_005C2090(int,int,int); virtual int s13_005C2090_005C2090(int,int,int); virtual int s14_005C2090_005C2090(int,int,int); virtual int s15_005C2090_005C2090(int,int,int); virtual int s16_005C2090_005C2090(int,int,int); virtual int s17_005C2090_005C2090(int,int,int); virtual int s18_005C2090_005C2090(int,int,int); virtual int s19_005C2090_005C2090(int,int,int); virtual int s20_005C2090_005C2090(int,int,int); virtual int s21_005C2090_005C2090(int,int,int); virtual int s22_005C2090_005C2090(int,int,int); virtual int s23_005C2090_005C2090(int,int,int); virtual int s24_005C2090_005C2090(int,int,int); virtual int s25_005C2090_005C2090(int,int,int); virtual int s26_005C2090_005C2090(int,int,int); virtual int s27_005C2090_005C2090(int,int,int); virtual int s28_005C2090_005C2090(int,int,int); virtual int s29_005C2090_005C2090(int,int,int); virtual int s30_005C2090_005C2090(int,int,int); virtual int s31_005C2090_005C2090(int,int,int); virtual int s32_005C2090_005C2090(int,int,int); virtual int s33_005C2090_005C2090(int,int,int); virtual int s34_005C2090_005C2090(int,int,int); virtual int s35_005C2090_005C2090(int,int,int); virtual int s36_005C2090_005C2090(int,int,int); virtual int s37_005C2090_005C2090(int,int,int); virtual int s38_005C2090_005C2090(int,int,int); virtual int s39_005C2090_005C2090(int,int,int); virtual int s40_005C2090_005C2090(int,int,int); virtual int s41_005C2090_005C2090(int,int,int); virtual int s42_005C2090_005C2090(int,int,int); virtual int s43_005C2090_005C2090(int,int,int); virtual int s44_005C2090_005C2090(int,int,int); virtual int s45_005C2090_005C2090(int,int,int); virtual int s46_005C2090_005C2090(int,int,int); virtual int s47_005C2090_005C2090(int,int,int); virtual int s48_005C2090_005C2090(int,int,int); virtual int s49_005C2090_005C2090(int,int,int); virtual int s50_005C2090_005C2090(int,int,int); virtual int s51_005C2090_005C2090(int,int,int); virtual int s52_005C2090_005C2090(int,int,int); virtual int s53_005C2090_005C2090(int,int,int); virtual int s54_005C2090_005C2090(int,int,int); virtual int s55_005C2090_005C2090(int,int,int); virtual int s56_005C2090_005C2090(int,int,int); virtual int s57_005C2090_005C2090(int,int,int); virtual int s58_005C2090_005C2090(int,int,int); virtual int s59_005C2090_005C2090(int,int,int); virtual int s60_005C2090_005C2090(int,int,int); virtual int s61_005C2090_005C2090(int,int,int); virtual int s62_005C2090_005C2090(int,int,int); virtual int s63_005C2090_005C2090(int,int,int); virtual int s64_005C2090_005C2090(int,int,int); virtual int s65_005C2090_005C2090(int,int,int); virtual int s66_005C2090_005C2090(int,int,int); virtual int s67_005C2090_005C2090(int,int,int); virtual int s68_005C2090_005C2090(int,int,int); virtual int s69_005C2090_005C2090(int,int,int); virtual int s70_005C2090_005C2090(int,int,int); virtual int s71_005C2090_005C2090(int,int,int); virtual int s72_005C2090_005C2090(int,int,int); virtual int s73_005C2090_005C2090(int,int,int); virtual int s74_005C2090_005C2090(int,int,int); virtual int s75_005C2090_005C2090(int,int,int); virtual int s76_005C2090_005C2090(int,int,int); virtual int s77_005C2090_005C2090(int,int,int); virtual int s78_005C2090_005C2090(int,int,int); virtual int s79_005C2090_005C2090(int,int,int); virtual int s80_005C2090_005C2090(int,int,int); virtual int s81_005C2090_005C2090(int,int,int); virtual int s82_005C2090_005C2090(int,int,int); virtual int s83_005C2090_005C2090(int,int,int); virtual int s84_005C2090_005C2090(int,int,int); virtual int s85_005C2090_005C2090(int,int,int); virtual int s86_005C2090_005C2090(int,int,int); virtual int s87_005C2090_005C2090(int,int,int); virtual int s88_005C2090_005C2090(int,int,int); virtual int s89_005C2090_005C2090(int,int,int); virtual int s90_005C2090_005C2090(int,int,int); virtual int s91_005C2090_005C2090(int,int,int); virtual int s92_005C2090_005C2090(int,int,int); virtual int s93_005C2090_005C2090(int,int,int); virtual int s94_005C2090_005C2090(int,int,int); virtual int s95_005C2090_005C2090(int,int,int); virtual int s96_005C2090_005C2090(int,int,int); virtual int s97_005C2090_005C2090(int,int,int); virtual int s98_005C2090_005C2090(int,int,int); virtual int s99_005C2090_005C2090(int,int,int); virtual int s100_005C2090_005C2090(int,int,int); virtual int s101_005C2090_005C2090(int,int,int); virtual int s102_005C2090_005C2090(int,int,int); virtual int s103_005C2090_005C2090(int,int,int); virtual int s104_005C2090_005C2090(int,int,int); virtual int s105_005C2090_005C2090(int,int,int); virtual int s106_005C2090_005C2090(int,int,int); virtual int s107_005C2090_005C2090(int,int,int); virtual int s108_005C2090_005C2090(int,int,int); virtual int s109_005C2090_005C2090(int,int,int); virtual int s110_005C2090_005C2090(int,int,int); virtual int s111_005C2090_005C2090(int,int,int); virtual int s112_005C2090_005C2090(int,int,int); virtual int s113_005C2090_005C2090(int,int,int); virtual int s114_005C2090_005C2090(int,int,int); virtual int s115_005C2090_005C2090(int,int,int); virtual int s116_005C2090_005C2090(int,int,int); virtual int s117_005C2090_005C2090(int,int,int); virtual int s118_005C2090_005C2090(int,int,int); virtual int s119_005C2090_005C2090(int,int,int); virtual int s120_005C2090_005C2090(int,int,int); virtual int s121_005C2090_005C2090(int,int,int); virtual int s122_005C2090_005C2090(int,int,int); virtual int s123_005C2090_005C2090(int,int,int); virtual int s124_005C2090_005C2090(int,int,int); virtual int s125_005C2090_005C2090(int,int,int); virtual int s126_005C2090_005C2090(int,int,int); virtual int s127_005C2090_005C2090(int,int,int); };
struct V4_005C2090_005C2090 { virtual int s0_005C2090_005C2090(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_005C2090_005C2090(int,int,int,int); virtual int s4_005C2090_005C2090(int,int,int,int); virtual int s5_005C2090_005C2090(int,int,int,int); virtual int s6_005C2090_005C2090(int,int,int,int); virtual int s7_005C2090_005C2090(int,int,int,int); virtual int s8_005C2090_005C2090(int,int,int,int); virtual int s9_005C2090_005C2090(int,int,int,int); virtual int s10_005C2090_005C2090(int,int,int,int); virtual int s11_005C2090_005C2090(int,int,int,int); virtual int s12_005C2090_005C2090(int,int,int,int); virtual int s13_005C2090_005C2090(int,int,int,int); virtual int s14_005C2090_005C2090(int,int,int,int); virtual int s15_005C2090_005C2090(int,int,int,int); virtual int s16_005C2090_005C2090(int,int,int,int); virtual int s17_005C2090_005C2090(int,int,int,int); virtual int s18_005C2090_005C2090(int,int,int,int); virtual int s19_005C2090_005C2090(int,int,int,int); virtual int s20_005C2090_005C2090(int,int,int,int); virtual int s21_005C2090_005C2090(int,int,int,int); virtual int s22_005C2090_005C2090(int,int,int,int); virtual int s23_005C2090_005C2090(int,int,int,int); virtual int s24_005C2090_005C2090(int,int,int,int); virtual int s25_005C2090_005C2090(int,int,int,int); virtual int s26_005C2090_005C2090(int,int,int,int); virtual int s27_005C2090_005C2090(int,int,int,int); virtual int s28_005C2090_005C2090(int,int,int,int); virtual int s29_005C2090_005C2090(int,int,int,int); virtual int s30_005C2090_005C2090(int,int,int,int); virtual int s31_005C2090_005C2090(int,int,int,int); virtual int s32_005C2090_005C2090(int,int,int,int); virtual int s33_005C2090_005C2090(int,int,int,int); virtual int s34_005C2090_005C2090(int,int,int,int); virtual int s35_005C2090_005C2090(int,int,int,int); virtual int s36_005C2090_005C2090(int,int,int,int); virtual int s37_005C2090_005C2090(int,int,int,int); virtual int s38_005C2090_005C2090(int,int,int,int); virtual int s39_005C2090_005C2090(int,int,int,int); virtual int s40_005C2090_005C2090(int,int,int,int); virtual int s41_005C2090_005C2090(int,int,int,int); virtual int s42_005C2090_005C2090(int,int,int,int); virtual int s43_005C2090_005C2090(int,int,int,int); virtual int s44_005C2090_005C2090(int,int,int,int); virtual int s45_005C2090_005C2090(int,int,int,int); virtual int s46_005C2090_005C2090(int,int,int,int); virtual int s47_005C2090_005C2090(int,int,int,int); virtual int s48_005C2090_005C2090(int,int,int,int); virtual int s49_005C2090_005C2090(int,int,int,int); virtual int s50_005C2090_005C2090(int,int,int,int); virtual int s51_005C2090_005C2090(int,int,int,int); virtual int s52_005C2090_005C2090(int,int,int,int); virtual int s53_005C2090_005C2090(int,int,int,int); virtual int s54_005C2090_005C2090(int,int,int,int); virtual int s55_005C2090_005C2090(int,int,int,int); virtual int s56_005C2090_005C2090(int,int,int,int); virtual int s57_005C2090_005C2090(int,int,int,int); virtual int s58_005C2090_005C2090(int,int,int,int); virtual int s59_005C2090_005C2090(int,int,int,int); virtual int s60_005C2090_005C2090(int,int,int,int); virtual int s61_005C2090_005C2090(int,int,int,int); virtual int s62_005C2090_005C2090(int,int,int,int); virtual int s63_005C2090_005C2090(int,int,int,int); virtual int s64_005C2090_005C2090(int,int,int,int); virtual int s65_005C2090_005C2090(int,int,int,int); virtual int s66_005C2090_005C2090(int,int,int,int); virtual int s67_005C2090_005C2090(int,int,int,int); virtual int s68_005C2090_005C2090(int,int,int,int); virtual int s69_005C2090_005C2090(int,int,int,int); virtual int s70_005C2090_005C2090(int,int,int,int); virtual int s71_005C2090_005C2090(int,int,int,int); virtual int s72_005C2090_005C2090(int,int,int,int); virtual int s73_005C2090_005C2090(int,int,int,int); virtual int s74_005C2090_005C2090(int,int,int,int); virtual int s75_005C2090_005C2090(int,int,int,int); virtual int s76_005C2090_005C2090(int,int,int,int); virtual int s77_005C2090_005C2090(int,int,int,int); virtual int s78_005C2090_005C2090(int,int,int,int); virtual int s79_005C2090_005C2090(int,int,int,int); virtual int s80_005C2090_005C2090(int,int,int,int); virtual int s81_005C2090_005C2090(int,int,int,int); virtual int s82_005C2090_005C2090(int,int,int,int); virtual int s83_005C2090_005C2090(int,int,int,int); virtual int s84_005C2090_005C2090(int,int,int,int); virtual int s85_005C2090_005C2090(int,int,int,int); virtual int s86_005C2090_005C2090(int,int,int,int); virtual int s87_005C2090_005C2090(int,int,int,int); virtual int s88_005C2090_005C2090(int,int,int,int); virtual int s89_005C2090_005C2090(int,int,int,int); virtual int s90_005C2090_005C2090(int,int,int,int); virtual int s91_005C2090_005C2090(int,int,int,int); virtual int s92_005C2090_005C2090(int,int,int,int); virtual int s93_005C2090_005C2090(int,int,int,int); virtual int s94_005C2090_005C2090(int,int,int,int); virtual int s95_005C2090_005C2090(int,int,int,int); virtual int s96_005C2090_005C2090(int,int,int,int); virtual int s97_005C2090_005C2090(int,int,int,int); virtual int s98_005C2090_005C2090(int,int,int,int); virtual int s99_005C2090_005C2090(int,int,int,int); virtual int s100_005C2090_005C2090(int,int,int,int); virtual int s101_005C2090_005C2090(int,int,int,int); virtual int s102_005C2090_005C2090(int,int,int,int); virtual int s103_005C2090_005C2090(int,int,int,int); virtual int s104_005C2090_005C2090(int,int,int,int); virtual int s105_005C2090_005C2090(int,int,int,int); virtual int s106_005C2090_005C2090(int,int,int,int); virtual int s107_005C2090_005C2090(int,int,int,int); virtual int s108_005C2090_005C2090(int,int,int,int); virtual int s109_005C2090_005C2090(int,int,int,int); virtual int s110_005C2090_005C2090(int,int,int,int); virtual int s111_005C2090_005C2090(int,int,int,int); virtual int s112_005C2090_005C2090(int,int,int,int); virtual int s113_005C2090_005C2090(int,int,int,int); virtual int s114_005C2090_005C2090(int,int,int,int); virtual int s115_005C2090_005C2090(int,int,int,int); virtual int s116_005C2090_005C2090(int,int,int,int); virtual int s117_005C2090_005C2090(int,int,int,int); virtual int s118_005C2090_005C2090(int,int,int,int); virtual int s119_005C2090_005C2090(int,int,int,int); virtual int s120_005C2090_005C2090(int,int,int,int); virtual int s121_005C2090_005C2090(int,int,int,int); virtual int s122_005C2090_005C2090(int,int,int,int); virtual int s123_005C2090_005C2090(int,int,int,int); virtual int s124_005C2090_005C2090(int,int,int,int); virtual int s125_005C2090_005C2090(int,int,int,int); virtual int s126_005C2090_005C2090(int,int,int,int); virtual int s127_005C2090_005C2090(int,int,int,int); };
struct V5_005C2090_005C2090 { virtual int s0_005C2090_005C2090(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_005C2090_005C2090(int,int,int,int,int); virtual int s4_005C2090_005C2090(int,int,int,int,int); virtual int s5_005C2090_005C2090(int,int,int,int,int); virtual int s6_005C2090_005C2090(int,int,int,int,int); virtual int s7_005C2090_005C2090(int,int,int,int,int); virtual int s8_005C2090_005C2090(int,int,int,int,int); virtual int s9_005C2090_005C2090(int,int,int,int,int); virtual int s10_005C2090_005C2090(int,int,int,int,int); virtual int s11_005C2090_005C2090(int,int,int,int,int); virtual int s12_005C2090_005C2090(int,int,int,int,int); virtual int s13_005C2090_005C2090(int,int,int,int,int); virtual int s14_005C2090_005C2090(int,int,int,int,int); virtual int s15_005C2090_005C2090(int,int,int,int,int); virtual int s16_005C2090_005C2090(int,int,int,int,int); virtual int s17_005C2090_005C2090(int,int,int,int,int); virtual int s18_005C2090_005C2090(int,int,int,int,int); virtual int s19_005C2090_005C2090(int,int,int,int,int); virtual int s20_005C2090_005C2090(int,int,int,int,int); virtual int s21_005C2090_005C2090(int,int,int,int,int); virtual int s22_005C2090_005C2090(int,int,int,int,int); virtual int s23_005C2090_005C2090(int,int,int,int,int); virtual int s24_005C2090_005C2090(int,int,int,int,int); virtual int s25_005C2090_005C2090(int,int,int,int,int); virtual int s26_005C2090_005C2090(int,int,int,int,int); virtual int s27_005C2090_005C2090(int,int,int,int,int); virtual int s28_005C2090_005C2090(int,int,int,int,int); virtual int s29_005C2090_005C2090(int,int,int,int,int); virtual int s30_005C2090_005C2090(int,int,int,int,int); virtual int s31_005C2090_005C2090(int,int,int,int,int); virtual int s32_005C2090_005C2090(int,int,int,int,int); virtual int s33_005C2090_005C2090(int,int,int,int,int); virtual int s34_005C2090_005C2090(int,int,int,int,int); virtual int s35_005C2090_005C2090(int,int,int,int,int); virtual int s36_005C2090_005C2090(int,int,int,int,int); virtual int s37_005C2090_005C2090(int,int,int,int,int); virtual int s38_005C2090_005C2090(int,int,int,int,int); virtual int s39_005C2090_005C2090(int,int,int,int,int); virtual int s40_005C2090_005C2090(int,int,int,int,int); virtual int s41_005C2090_005C2090(int,int,int,int,int); virtual int s42_005C2090_005C2090(int,int,int,int,int); virtual int s43_005C2090_005C2090(int,int,int,int,int); virtual int s44_005C2090_005C2090(int,int,int,int,int); virtual int s45_005C2090_005C2090(int,int,int,int,int); virtual int s46_005C2090_005C2090(int,int,int,int,int); virtual int s47_005C2090_005C2090(int,int,int,int,int); virtual int s48_005C2090_005C2090(int,int,int,int,int); virtual int s49_005C2090_005C2090(int,int,int,int,int); virtual int s50_005C2090_005C2090(int,int,int,int,int); virtual int s51_005C2090_005C2090(int,int,int,int,int); virtual int s52_005C2090_005C2090(int,int,int,int,int); virtual int s53_005C2090_005C2090(int,int,int,int,int); virtual int s54_005C2090_005C2090(int,int,int,int,int); virtual int s55_005C2090_005C2090(int,int,int,int,int); virtual int s56_005C2090_005C2090(int,int,int,int,int); virtual int s57_005C2090_005C2090(int,int,int,int,int); virtual int s58_005C2090_005C2090(int,int,int,int,int); virtual int s59_005C2090_005C2090(int,int,int,int,int); virtual int s60_005C2090_005C2090(int,int,int,int,int); virtual int s61_005C2090_005C2090(int,int,int,int,int); virtual int s62_005C2090_005C2090(int,int,int,int,int); virtual int s63_005C2090_005C2090(int,int,int,int,int); virtual int s64_005C2090_005C2090(int,int,int,int,int); virtual int s65_005C2090_005C2090(int,int,int,int,int); virtual int s66_005C2090_005C2090(int,int,int,int,int); virtual int s67_005C2090_005C2090(int,int,int,int,int); virtual int s68_005C2090_005C2090(int,int,int,int,int); virtual int s69_005C2090_005C2090(int,int,int,int,int); virtual int s70_005C2090_005C2090(int,int,int,int,int); virtual int s71_005C2090_005C2090(int,int,int,int,int); virtual int s72_005C2090_005C2090(int,int,int,int,int); virtual int s73_005C2090_005C2090(int,int,int,int,int); virtual int s74_005C2090_005C2090(int,int,int,int,int); virtual int s75_005C2090_005C2090(int,int,int,int,int); virtual int s76_005C2090_005C2090(int,int,int,int,int); virtual int s77_005C2090_005C2090(int,int,int,int,int); virtual int s78_005C2090_005C2090(int,int,int,int,int); virtual int s79_005C2090_005C2090(int,int,int,int,int); virtual int s80_005C2090_005C2090(int,int,int,int,int); virtual int s81_005C2090_005C2090(int,int,int,int,int); virtual int s82_005C2090_005C2090(int,int,int,int,int); virtual int s83_005C2090_005C2090(int,int,int,int,int); virtual int s84_005C2090_005C2090(int,int,int,int,int); virtual int s85_005C2090_005C2090(int,int,int,int,int); virtual int s86_005C2090_005C2090(int,int,int,int,int); virtual int s87_005C2090_005C2090(int,int,int,int,int); virtual int s88_005C2090_005C2090(int,int,int,int,int); virtual int s89_005C2090_005C2090(int,int,int,int,int); virtual int s90_005C2090_005C2090(int,int,int,int,int); virtual int s91_005C2090_005C2090(int,int,int,int,int); virtual int s92_005C2090_005C2090(int,int,int,int,int); virtual int s93_005C2090_005C2090(int,int,int,int,int); virtual int s94_005C2090_005C2090(int,int,int,int,int); virtual int s95_005C2090_005C2090(int,int,int,int,int); virtual int s96_005C2090_005C2090(int,int,int,int,int); virtual int s97_005C2090_005C2090(int,int,int,int,int); virtual int s98_005C2090_005C2090(int,int,int,int,int); virtual int s99_005C2090_005C2090(int,int,int,int,int); virtual int s100_005C2090_005C2090(int,int,int,int,int); virtual int s101_005C2090_005C2090(int,int,int,int,int); virtual int s102_005C2090_005C2090(int,int,int,int,int); virtual int s103_005C2090_005C2090(int,int,int,int,int); virtual int s104_005C2090_005C2090(int,int,int,int,int); virtual int s105_005C2090_005C2090(int,int,int,int,int); virtual int s106_005C2090_005C2090(int,int,int,int,int); virtual int s107_005C2090_005C2090(int,int,int,int,int); virtual int s108_005C2090_005C2090(int,int,int,int,int); virtual int s109_005C2090_005C2090(int,int,int,int,int); virtual int s110_005C2090_005C2090(int,int,int,int,int); virtual int s111_005C2090_005C2090(int,int,int,int,int); virtual int s112_005C2090_005C2090(int,int,int,int,int); virtual int s113_005C2090_005C2090(int,int,int,int,int); virtual int s114_005C2090_005C2090(int,int,int,int,int); virtual int s115_005C2090_005C2090(int,int,int,int,int); virtual int s116_005C2090_005C2090(int,int,int,int,int); virtual int s117_005C2090_005C2090(int,int,int,int,int); virtual int s118_005C2090_005C2090(int,int,int,int,int); virtual int s119_005C2090_005C2090(int,int,int,int,int); virtual int s120_005C2090_005C2090(int,int,int,int,int); virtual int s121_005C2090_005C2090(int,int,int,int,int); virtual int s122_005C2090_005C2090(int,int,int,int,int); virtual int s123_005C2090_005C2090(int,int,int,int,int); virtual int s124_005C2090_005C2090(int,int,int,int,int); virtual int s125_005C2090_005C2090(int,int,int,int,int); virtual int s126_005C2090_005C2090(int,int,int,int,int); virtual int s127_005C2090_005C2090(int,int,int,int,int); };
#define VC0(o,n) ((V0_005C2090_005C2090*)(o))->s##n()
#define VC1(o,n,a0) ((V1_005C2090_005C2090*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_005C2090_005C2090*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_005C2090_005C2090*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_005C2090_005C2090*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_005C2090_005C2090*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

int InternetOpenUrlA_005C2090_005C2090(...);
int InternetQueryDataAvailable_005C2090_005C2090(...);
int InternetReadFile_005C2090_005C2090(...);
int InternetCloseHandle_005C2090_005C2090(...);


int __cdecl ABI_005e5620_005C2090_005C2090(int);
__int64 __cdecl ABI_005e55e0_005C2090_005C2090(int);
//@@block 005C2090
extern "C" __declspec(dllimport) void *__stdcall InternetOpenUrlA_005C2090_005C2090(void *h, const char *url, const char *hdr, unsigned long hl, unsigned long fl, unsigned long ctx);
extern "C" __declspec(dllimport) int __stdcall InternetQueryDataAvailable_005C2090_005C2090(void *h, unsigned long *n, unsigned long fl, unsigned long ctx);
extern "C" __declspec(dllimport) int __stdcall InternetReadFile_005C2090_005C2090(void *h, void *buf, unsigned long n, unsigned long *got);
extern "C" __declspec(dllimport) int __stdcall InternetCloseHandle_005C2090_005C2090(void *h);
void *__cdecl NewArr_005e55e0_005C2090_005C2090(unsigned n);
void __cdecl DelArr_005e5620_005C2090_005C2090(void *p);
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1_005C2090_005C2090 virtual void VP(vslot,__COUNTER__)();
#define V4_005C2090_005C2090 V1_005C2090_005C2090 V1_005C2090_005C2090 V1_005C2090_005C2090 V1_005C2090_005C2090
#define V16 V4_005C2090_005C2090 V4_005C2090_005C2090 V4_005C2090_005C2090 V4_005C2090_005C2090
struct Url_5C2090_005C2090_005C2090 { V4_005C2090_005C2090 V1_005C2090_005C2090 virtual const char *CStr(); };
struct Sink_5C2090_005C2090_005C2090 { V16 V1_005C2090_005C2090 virtual void Write(const void *p, unsigned long n); };
struct Net_5C2090_005C2090_005C2090 {
    int x0;
    void *hNet;
    bool Fetch(Url_5C2090_005C2090_005C2090 *url, Sink_5C2090_005C2090_005C2090 *out);
};
#pragma code_seg(".text$005C2090")
bool Net_5C2090_005C2090_005C2090::Fetch(Url_5C2090_005C2090_005C2090 *url, Sink_5C2090_005C2090_005C2090 *out)
{
    if (hNet != 0)
    {
        void *f = InternetOpenUrlA_005C2090_005C2090(hNet, url->CStr(), 0, 0, 0, 0);
        if (f != 0)
        {
            unsigned long avail = 0;
            unsigned long got = 0;
            char *buf = 0;
            do
            {
                if (InternetQueryDataAvailable_005C2090_005C2090(f, &avail, 0, 0))
                {
                    if (avail <= 0)
                        break;
                    if (buf)
                        DelArr_005e5620_005C2090_005C2090(buf);
                    buf = (char *)NewArr_005e55e0_005C2090_005C2090(avail);
                    if (InternetReadFile_005C2090_005C2090(f, buf, avail, &got))
                        out->Write(buf, got);
                }
            } while (avail > 0);
            if (buf)
                DelArr_005e5620_005C2090_005C2090(buf);
            InternetCloseHandle_005C2090_005C2090(f);
            return true;
        }
    }
    return false;
}
#pragma code_seg()




