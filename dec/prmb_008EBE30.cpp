// d24: LRU cache insert (hash table of nodes + deque<12-byte entries> of evicted-order entries).
// Draft from the control flow: the table iterator is {node*, table*}; the deque is hand-laid
// (start cur/first/last/node at +0x14.., finish at +0x24..), push_back_aux is the out-of-line 0x8EBD70.
struct d24E { unsigned a, b, c; };
struct d24Node { d24Node *next; unsigned pad[3]; d24E v; };   // value pair at +0x10 (key a, usage count b at +0x14)
struct d24It { d24Node *n; void *tbl; d24Node *Advance(); };   // Advance = 0x8EBAC0
struct d24Deq {
	d24E *scur, *sfirst, *slast; d24E ***snode;     // +0x14 relative to the cache
	d24E *fcur, *ffirst, *flast; d24E ***fnode;     // +0x24
	void PushBackAux(const d24E &v);                // 0x8EBD70
};
struct d24Lru {
	char pad0[0x10]; unsigned count;                // +0x10
	d24Deq dq;                                      // +0x14
	char pad34[0xC]; unsigned limit;                // +0x40
	char pad44[0x14]; unsigned f58;                 // +0x58
	void Oldest(d24It *out);                        // 0x4B0390
	void Erase(d24It *it);                          // 0x8EB9E0
	void Rehash(unsigned n);                        // 0x8EBB70
	void Put(d24It *out, d24E *e);                  // 0x8EB920
	unsigned Insert(unsigned a, unsigned b, unsigned c, unsigned d);   // 0x8EBE30
};
void __cdecl d24Free(void *p);                      // 0x90CF63
#pragma code_seg(".text$008EBE30")
unsigned d24Lru::Insert(unsigned a, unsigned b, unsigned c, unsigned d)
{
    d24Deq &q = dq;
    d24E *back = q.fcur;
    if (q.scur == q.fcur)
    {
        d24It it;
        Oldest(&it);
        d24Node *cur = (it.n);
        while (cur)
        {
            if (cur->v.b < limit - 2)
            {
                d24It nx;
                nx.n = cur->next;
                if (!nx.n)
                {
                    nx.n = it.Advance();
                }
                if (!(q.fcur == q.flast - 1))
                {
                    if (q.fcur)
                    {
                        *q.fcur = cur->v;
                    }
                    q.fcur++;
                }
                else
                {
                    q.PushBackAux(cur->v);
                }
                nx.tbl = it.tbl;
                d24It er;
                d24Node * c_90 = cur;
                (er.n) = c_90;
                er.tbl = it.tbl;
                Erase(&er);
                f58 = 0;
                it = nx;
                if (!nx.n)
                {
                    break;
                }
            }
            (it.n) = cur;
            cur = (it.n)->next;
            if (!cur)
            {
                cur = it.Advance();
            }
        }
        if (q.fcur == q.scur)
        {
            d24It o2;
            d24It * a_232 = &o2;
            Oldest(a_232);
            if (q.fcur != q.flast - 1)
            {
                if (q.fcur)
                {
                    *q.fcur = o2.n->v;
                }
                q.fcur++;
            }
            else
            {
                q.PushBackAux(o2.n->v);
            }
            d24It o3;
            Oldest(&o3);
            d24It er;
            er.n = o3.n;
            er.tbl = o3.tbl;
            Erase(&er);
            f58 = 0;
        }
    }
    if (back == q.ffirst)
    {
        back = (d24E *)((char *)*(q.fnode - 1) + 0x78);
    }
    d24E last = back[-1];
    if (q.fcur != q.ffirst)
    {
        q.fcur--;
    }
    else
    {
        if (q.ffirst)
        {
            d24Free(q.ffirst);
        }
        q.fnode--;
        q.flast = q.ffirst + 10;
        q.ffirst = (d24E *)*q.fnode;
        (q.fcur) = q.ffirst + 9;
    }
    d24E ne;
    ne.a = a;
    ne.b = b;
    ne.c = last.c;
    unsigned a_279 = count + 1;
    Rehash(a_279);
    d24It res;
    Put(&res, &ne);
    return last.a;
}
#pragma code_seg()
