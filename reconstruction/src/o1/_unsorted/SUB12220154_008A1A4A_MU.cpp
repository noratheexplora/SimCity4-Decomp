// flags: o1
// Font stream check: reads the first 10 bytes and tests them for the header
// values and tags below (inferred).
#include <string.h>
struct ByteStream_008A1A4A;
struct MemPool_008A1A4A;
void *PoolAlloc_89a670_008A1A4A(MemPool_008A1A4A *t, size_t size);   // 0x0089A670
extern "C" {
void Seek_89add0_008A1A4A(ByteStream_008A1A4A *in, int pos);
void Read_89aa77_008A1A4A(ByteStream_008A1A4A *in, void *buf, int n);
MemPool_008A1A4A *New_Mem_89a594_008A1A4A(int *err);
void *Table_89b1f7_008A1A4A(MemPool_008A1A4A *mem, ByteStream_008A1A4A *in);
void *Find_89c233_008A1A4A(void *dir, unsigned long tag);
void Del_89b2b6_008A1A4A(void *dir);
void Free_89a7c6_008A1A4A(MemPool_008A1A4A *mem, void *p);
void DelMem_89a8a7_008A1A4A(MemPool_008A1A4A *mem);
}
#pragma code_seg(".text$008A1A4A")
int Chk_8a1a4a_008A1A4A(ByteStream_008A1A4A *in)
{
    unsigned char b[10];
    Seek_89add0_008A1A4A(in, 0);
    int ok;
    Read_89aa77_008A1A4A(in, b, 10);
    if (b[0] == 0)
    {
        if ((b[1] != 1 && b[1] != 2) || b[2] != 0)
        {
            goto fail;
        }
        if (b[3] != 0)
        {
            goto fail;
        }
    }
    else
    {
        if (b[0] != 'O')
        {
            goto tag;
        }
        else
        {
            if (b[1] != 'T')
            {
                goto fail;
            }
            if (b[2] != 'T' || b[3] != 'O')
            {
                goto fail;
            }
        }
    }
    {
        int err;
        Seek_89add0_008A1A4A(in, 0);
        MemPool_008A1A4A *mem = New_Mem_89a594_008A1A4A(&err);
        void **o = (void **)PoolAlloc_89a670_008A1A4A(mem, 0xd8);
        o[0] = Table_89b1f7_008A1A4A(mem, in);
        ok = Find_89c233_008A1A4A(o, 0x6c6f6361) != 0;
        if (!ok)
        {
            ok = Find_89c233_008A1A4A(o, 0x736c6f63) != 0;
        }
        Del_89b2b6_008A1A4A(o[0]);
        Free_89a7c6_008A1A4A(mem, o);
        DelMem_89a8a7_008A1A4A(mem);
        if (ok)
        {
            goto done;
        }
    }
    tag:
    if (b[0] != 't')
    {
        goto fail;
    }
    if (b[1] == 't')
    {
        if (b[2] != 'c')
        {
            goto fail;
        }
        if ('f' != b[3])
        {
            goto fail;
        }
        ok = 1;
    }
    else
    {
        if (b[1] != 'r' || b[2] != 'u' || b[3] != 'e')
        {
            goto fail;
        }
        ok = 1;
    }
    goto done;
    fail:
    ok = 0;
    done:
    Seek_89add0_008A1A4A(in, 0);
    return ok;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
