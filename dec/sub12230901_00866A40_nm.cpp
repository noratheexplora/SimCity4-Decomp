// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
//@@block 00866A40
struct SndTypeInfo
{
    unsigned char srcSize;
    unsigned char dstSize;
    unsigned char pad[6];
};
extern SndTypeInfo DAT_00b106d4[];
extern int DAT_00b5089c;
struct SndSlotList
{
    int *slots;
    short count;
};
struct SndPatch
{
    short m0;
    short maxInst;
    short numRecs;
    short m6;
    int m8;
    unsigned char *recs;
    SndSlotList *list;
};
struct SndInst
{
    int m0;
    unsigned char active;
    char p5[3];
    char *recs;
};
struct SndOwner
{
    short m0;
    char version;
};
void *SNDMEMI_allocz(int size);
void FUN_008688b0(void *p, int size);
void FUN_00867200(SndPatch *p, SndInst *inst);
void FUN_00866e70(SndPatch *p, SndInst *inst);
#define SI(p, o) (*(int *)((p) + (o)))
#pragma code_seg(".text$00866A40")
int __cdecl SNDAEMSI_createinstance(SndOwner *owner, SndPatch *p, int tag)
{
    int total = 0;
    short maxInst = p->maxInst;
    if (p->list->count >= maxInst)
        return -9;
    int slot = 0;
    if (maxInst > 0)
    {
        int *q = p->list->slots;
        do
        {
            if (*q == 0)
                break;
            ++slot;
            ++q;
        }
        while (slot < maxInst);
    }
    int count = p->numRecs;
    unsigned char *s = p->recs;
    int size = 0x1c;
    if (count > 0)
    {
        int k = count;
        do
        {
            unsigned char t = s[4];
            unsigned dsz = DAT_00b106d4[t].dstSize;
            total += dsz;
            size += dsz + s[5] * 4;
            if (t == 10)
                size += SI(s, 0xc) * 4;
            else if (t == 0x13)
                size += (SI(s, 0xc) / DAT_00b5089c) * 2 + 4;
            else if (t == 8 && SI(s, 0x14) == 0 && s[0x18] == 2)
                size += (SI(s, 0x10) - SI(s, 0xc)) * 2 + 4;
            else if (t == 0x19)
                size += SI(s, 0xc) * 2 + 2;
            else if (t == 0x1d)
                size += SI(s, 0xc) * 4;
            s += DAT_00b106d4[t].srcSize;
        }
        while (--k);
    }
    char *mem = (char *)SNDMEMI_allocz(size);
    p->list->slots[slot] = (int)mem;
    SndInst *inst = (SndInst *)p->list->slots[slot];
    FUN_008688b0(mem, size);
    mem += 0x1c;
    inst->recs = mem;
    inst->active = 0;
    inst->m0 = tag;
    s = p->recs;
    char *data = mem + total;
    char *d = inst->recs;
    for (int i = 0; i < p->numRecs; ++i)
    {
        *(unsigned char **)d = s;
        SI(d, 0xc) = (int)data;
        data += s[5] * 4;
        unsigned char t = s[4];
        if (t == 10)
        {
            SI(d, 0x10) = (int)data;
            data += SI(s, 0xc) * 4;
        }
        else if (t == 0x13)
        {
            SI(d, 0x14) = (int)data;
            data += (SI(s, 0xc) / DAT_00b5089c) * 2 + 2;
            if ((int)data & 2)
                data += 2;
            SI(d, 0x18) = SI(d, 0x14);
            SI(d, 0x1c) = SI(d, 0x14);
        }
        else if (t == 8 && SI(s, 0x14) == 0 && s[0x18] == 2)
        {
            SI(d, 0x14) = (int)data;
            data += (SI(s, 0x10) - SI(s, 0xc) + 1) * 2;
            if ((int)data & 2)
                data += 2;
        }
        else if (t == 0x19)
        {
            SI(d, 0x14) = (int)data;
            data += SI(s, 0xc) * 2;
            if ((int)data & 2)
                data += 2;
        }
        else if (t == 0x12)
            SI(d, 0x14) = -1;
        else if (t == 0x1c)
            SI(d, 0x14) = tag;
        else if (t == 0x1d)
        {
            SI(d, 0x14) = tag;
            SI(d, 0x18) = (int)data;
            data += SI(s, 0xc) * 4;
        }
        else if (t == 0x1f)
        {
            unsigned v = ((unsigned)(d + 0x27) / 8) * 8;
            SI(d, 0x34) = v;
            SI(d, 0x38) = v + 8;
        }
        else if (t == 7)
        {
            if (s[0x14] > 0)
                SI(d, 0x10) = SI(s, 0xc);
            else
                SI(d, 0x10) = SI(s, 0x10);
        }
        d += DAT_00b106d4[s[4]].dstSize;
        s += DAT_00b106d4[s[4]].srcSize;
    }
    inst->active = 1;
    p->list->count++;
    if (owner->version > 7)
        FUN_00867200(p, inst);
    else
        FUN_00866e70(p, inst);
    return 0;
}
#pragma code_seg()



// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00866A40
