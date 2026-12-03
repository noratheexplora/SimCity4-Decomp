struct G194T_007F9EA0 { float x; int y; int z; };
struct G194O_007F9EA0 { float x; int z; };
struct G194_007F9EA0 {
    void Conv(unsigned a, unsigned b, G194T_007F9EA0 *o);
    void M(G194O_007F9EA0 *o1, G194O_007F9EA0 *o2, G194O_007F9EA0 *o3, G194O_007F9EA0 *o4, unsigned *p, unsigned *q);
};
#pragma code_seg(".text$007F9EA0")
void G194_007F9EA0::M(G194O_007F9EA0 *o1, G194O_007F9EA0 *o2, G194O_007F9EA0 *o3, G194O_007F9EA0 *o4, unsigned *p, unsigned *q)
{
    G194T_007F9EA0 t;
    Conv(p[0], p[1], &t); o1->x = t.x; o1->z = t.z;
    Conv(q[0], p[1], &t); o2->x = t.x; o2->z = t.z;
    Conv(p[0], q[1], &t); o3->x = t.x; o3->z = t.z;
    Conv(q[0], q[1], &t); o4->x = t.x; o4->z = t.z;
}
#pragma code_seg()
