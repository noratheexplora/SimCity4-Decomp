//@@block 005BFCD0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Sink_5BF { V4 V1 virtual void s5(unsigned, int *, unsigned); };
struct Elem_5BF { char p[0x38]; Sink_5BF *sink; char q[0x44 - 0x3c]; };
struct Ent_5BF { unsigned short idx; unsigned short count; };
struct Own_5BF {
    char p[0x114]; Elem_5BF *eb; Elem_5BF *ee; char q[0x12c - 0x11c];
    Ent_5BF *nb; Ent_5BF *ne; int nc; int *arr;
    void Run();
};
#pragma code_seg(".text$005BFCD0")
void Own_5BF::Run()
{
    for (Elem_5BF *e = eb; e != ee; ++e)
    {
        for (unsigned i = 0; i < (unsigned)(ne - nb); i++)
        {
            if ((*(Ent_5BF * volatile*)&nb)[i].count > 0)
            {
                e->sink->s5(i, &arr[nb[i].idx], nb[i].count);
            }
        }
    }
}
#pragma code_seg()
