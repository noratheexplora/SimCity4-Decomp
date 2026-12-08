struct E { unsigned key, mask, base, mask2; };
struct M {
    char pad[0x11]; bool on; char pad2[0x5c - 0x12];
    E *b, *e;
    unsigned MapPath(unsigned p);
};
#pragma code_seg(".text$00610B40")
unsigned M::MapPath(unsigned p){ unsigned r; if(!on) r=p; else { r=p; for(E*i=b;i!=e;++i) if((i->mask&p)==i->key){ r=i->base+(i->mask2&p); break;}} return r;}
#pragma code_seg()
