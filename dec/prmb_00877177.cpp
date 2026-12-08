// flags: o1
// NM 00877177 streaming sound buffer refill (DirectSound ring buffer, reader object, loop flag); draft, control flow complete
typedef unsigned int uint32_t; typedef unsigned short uint16_t; typedef unsigned char uint8_t;
extern "C" void *__cdecl memset(void *, int, unsigned int);

struct d17Rd {   // reader
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
	virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
	virtual void s12(); virtual void s13();
	virtual uint32_t Read(void *buf, uint32_t n);   // 0x38
	virtual void Seek();                            // 0x3c
};
struct d17Buf {  // DirectSoundBuffer-like at +0x80
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
	virtual int GetPos(uint32_t *play, uint32_t *write);   // 0x10
	virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
	virtual int Lock(uint32_t off, uint32_t len, void **p1, uint32_t *n1, void **p2, uint32_t *n2, uint32_t fl);  // 0x2c
	virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
	virtual void s18();
	virtual void Unlock(void *p1, uint32_t n1, void *p2, uint32_t n2);   // 0x4c
};
struct d17St {
	d17Rd *rd; uint32_t size, chunk, wp, last, consumed, total; int eos, flag20; int count; char pad[0x38 - 0x28]; int busy;
};
struct d17Ref { void *vt; struct d17U *p; void Assign(const void *); };   // 0x48C9F0
struct d17U { virtual int a(); virtual int b(); virtual int Release(); };
struct d17Stream {
	void *vt; char pad04[0x48 - 4]; char loop; char pad49[0x64 - 0x49]; int s64; char pad68[0x80 - 0x68]; d17Buf *buf;
	char pad84[0xb2 - 0x84]; uint16_t bits; char padb4[2]; d17St *st;
	void Fin() { (*(void (__fastcall ***)(d17Stream *))this)[47](this); }
	void Refill();
};
void d17Ref::Assign(const void *) {}
static inline int d17Sil(uint16_t bits) { return bits == 8 ? 0x80 : 0; }

#pragma code_seg(".text$00877177")
void d17Stream::Refill()
{
    d17Ref r;
    r.Assign((void *)0xb54098);
    r.p->Release();
    r.Assign(&s64);
    d17St *S = st;
    if (S && !S->busy)
    {
        S->busy = 1;
        uint32_t play, wr;
        buf->GetPos(&play, &wr);
        S = st;
        if (S->wp > play || S->wp + S->chunk <= play)
        {
            if (play < S->last)
            {
                S->total += S->size - S->last + play;
            }
            else
            {
                S->total += play - S->last;
            }
            st->last = play;
            S = st;
            void *p1, *p2;
            uint32_t n1, n2;
            if (S->flag20)
            {
                if (S->count == 0)
                {
                    goto done;
                    if (st->total > st->consumed)
                    {
                        Fin();
                    }
                    if (loop)
                    {
                        return;
                    }
                }
                S->count--;
                if ((int)st->count <= 1)
                {
                    goto done;
                }
                if (buf->Lock(S->wp, S->chunk, &p1, &n1, &p2, &n2, 0) != 0)
                {
                    goto done;
                }
                memset(p1, d17Sil(bits), n1);
                memset(p2, d17Sil(bits), n2);
            }
            else
            {
                if (!S->rd)
                {
                    goto done;
                }
                S = st;
                if (buf->Lock(S->wp, S->chunk, &p1, &n1, &p2, &n2, 0) != 0)
                {
                    goto done;
                }
                if (n1)
                {
                    if (!st->eos)
                    {
                        uint32_t got = st->rd->Read(p1, n1);
                        st->consumed += got;
                        if (got < n1)
                        {
                            if (!loop)
                            {
                                st->flag20 = 1;
                                memset((char *)p1 + got, d17Sil(bits), n1 - got);
                                d17St *T = st;
                                T->count = ((play > T->wp ? T->wp + T->size : T->wp) - play) / T->chunk;
                            }
                            else
                            {
                                char *q;
                                do
                                {
                                    n1 -= got;
                                    q = (char *)p1 + got;
                                    st->rd->Seek();
                                    got = st->rd->Read(q, n1);
                                    st->consumed += got;
                                    p1 = q;
                                }
                                while (got < n1);
                            }
                        }
                    }
                    else
                    {
                        memset(p1, d17Sil(bits), n1);
                    }
                }
                uint32_t * c_95 = *(uint32_t * volatile*)&n2;
                if (c_95)
                {
                    if (!st->eos)
                    {
                        uint32_t got = st->rd->Read(p2, n2);
                        st->consumed += got;
                        if (got == 0)
                        {
                            buf->Unlock(p1, n1, p2, n2);
                            st->eos = 1;
                            Fin();
                            goto done;
                        }
                        if (got < n2)
                        {
                            if (!loop)
                            {
                                if (bits == 8)
                                {
                                    memset((char *)p2 + got, 0x80, n2 - got);
                                }
                                else
                                {
                                    if (16 == bits)
                                    {
                                        memset((char *)p2 + got, 0, n2 - got);
                                    }
                                }
                                st->flag20 = 1;
                                d17St *T = st;
                                T->count = ((play > T->wp ? T->wp + T->size : T->wp) - play) / T->chunk;
                            }
                            else
                            {
                                char *q = (char *)p2 + got;
                                uint32_t rem = n2 - got;
                                do
                                {
                                    st->rd->Seek();
                                    got = st->rd->Read(q, rem);
                                    st->consumed += got;
                                    rem -= got;
                                    q += got;
                                }
                                while (got < rem);
                            }
                        }
                    }
                    else
                    {
                        memset(p2, d17Sil(bits), n2);
                    }
                }
            }
            buf->Unlock(p1, n1, p2, n2);
            st->wp += st->chunk;
            if (st->wp >= st->size)
            {
                st->wp -= st->size;
            }
        }
        done:
        st->busy = 0;
    }
}
#pragma code_seg()
