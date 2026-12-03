struct G36Node { int f0; int f4; int f8; int fc; };
void __cdecl G36free(void *p);
struct G36T1 { G36Node *head; int count; void Erase(int n); void Dtor(); };
struct G36T2 { G36Node *head; int count; void Erase(int n); void Dtor(); };
struct G36T3 { G36Node *head; int count; void Erase(int n); void Dtor(); };
#define BODY(T) { \
    if (count != 0) { \
        Erase(head->f4); \
        head->f8 = (int)head; \
        head->f4 = 0; \
        head->fc = (int)head; \
        count = 0; \
    } \
    if (head) G36free(head); }
#pragma code_seg(".text$0041BE50")
void G36T1::Dtor() BODY(1)
#pragma code_seg(".text$004B6400")
void G36T2::Dtor() BODY(2)
#pragma code_seg(".text$006647A0")
void G36T3::Dtor() BODY(3)
#pragma code_seg()
