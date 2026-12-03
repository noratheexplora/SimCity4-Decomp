typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_0064F9A0; typedef unsigned int undefined4; typedef unsigned long long undefined5_0064F9A0;
typedef unsigned long long undefined6_0064F9A0; typedef unsigned long long undefined7_0064F9A0; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_0064F9A0; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_0064F9A0; typedef unsigned int uint3_0064F9A0;
typedef int code(...); typedef long double float10_0064F9A0; typedef unsigned short wchar16_0064F9A0; typedef int bool32_0064F9A0;
typedef unsigned int dword_0064F9A0; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_0064F9A0;
typedef struct _iobuf_0064F9A0 FILE; typedef int BOOL; typedef struct _tiddata_0064F9A0 *_ptiddata_0064F9A0; void int3_0064F9A0(...);
#define true 1
#define false 0
struct Sub6_0064F9A0 { int a[3]; void M_007ced60(const Sub6_0064F9A0 *s); };
struct T3 { int a, b, c; };
struct E30_0064F9A0 { int a, b, c, d, e; char f, g; Sub6_0064F9A0 s; T3 t; };
#pragma code_seg(".text$0064F9A0")
E30_0064F9A0 * FUN_0064f9a0_0064F9A0(E30_0064F9A0 *p, unsigned n, const E30_0064F9A0 *src)
{
    E30_0064F9A0 *cur = p;
    for (; n > 0; --n, ++cur) {
        if (cur != 0) {
            cur->a = src->a;
            cur->b = src->b;
            cur->c = src->c;
            cur->d = src->d;
            cur->e = src->e;
            cur->f = src->f;
            cur->g = src->g;
            cur->s.M_007ced60(&src->s);
            cur->t = src->t;
        }
    }
    return cur;
}
#pragma code_seg()
