import sys
PRE = r'''
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
    V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3 operator+(const V3& o) const { return V3(x + o.x, y + o.y, z + o.z); }
    V3 operator*(float s) const { return V3(x * s, y * s, z * s); }
    V3& operator+=(const V3& o) { x += o.x; y += o.y; z += o.z; return *this; }
    V3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
inline V3 operator*(float s, const V3& v) { return V3(s * v.x, s * v.y, s * v.z); }
struct G35A_P { char alive; char pad[3]; float age; float life; V3 pos; float m18; V3 vel; };
struct Fl { unsigned v; Fl() {} Fl(unsigned a) : v(a) {} Fl operator&(const Fl& o) const { return Fl(v & o.v); } operator bool() const { return v != 0; } };
struct G35A_D { Fl flags; char pad[0xfc]; float drag; };
extern Fl g35a_mask;
struct G35A_E {
    char pad[0x24]; G35A_D* d; char pad2[0x13c - 0x28]; V3 grav;
    char UpdateParticlePhysics(G35A_P* p, float dt);
    char UpdateOther(G35A_P* p, float dt);
};
#pragma code_seg(".text$005B9BA0")
char G35A_E::UpdateParticlePhysics(G35A_P* p, float dt)
{
    if (d->flags & g35a_mask) return UpdateOther(p, dt);
    p->age += dt;
    if (p->age >= p->life) { p->alive = 0; return 0; }
    %(BODY)s
    return 1;
}
#pragma code_seg()
'''
V = {}
V['a'] = '''V3 old = p->vel;
    p->vel += dt * grav;
    p->vel *= 1.0f - dt * d->drag;
    p->pos += (p->vel + old) * (float)(dt * 0.5);'''
V['b'] = V['a'].replace('dt * grav', 'grav * dt')
V['c'] = V['a'].replace('(p->vel + old)', '(old + p->vel)')
V['d'] = V['b'].replace('(p->vel + old)', '(old + p->vel)')
V['e'] = V['a'].replace('(float)(dt * 0.5)', '(dt * 0.5)')
V['f'] = V['a'].replace('p->pos += (p->vel + old) * (float)(dt * 0.5);', 'V3 avg = p->vel + old; p->pos += avg * (float)(dt * 0.5);')
V['g'] = '''V3 old = p->vel;
    p->vel = p->vel + dt * grav;
    p->vel = p->vel * (1.0f - dt * d->drag);
    p->pos += (p->vel + old) * (float)(dt * 0.5);'''
V['h'] = '''V3 old = p->vel;
    p->vel = dt * grav + p->vel;
    p->vel = p->vel * (1.0f - dt * d->drag);
    p->pos = p->pos + (p->vel + old) * (float)(dt * 0.5);'''
V['i'] = '''V3 old = p->vel;
    p->vel = dt * grav + p->vel;
    p->vel = p->vel * (1.0f - dt * d->drag);
    p->pos += (p->vel + old) * (float)(dt * 0.5);'''
V['j'] = V['a']
V['k'] = '''V3 old = p->vel;
    V3 v = p->vel; v += dt * grav; p->vel = v;
    v *= 1.0f - dt * d->drag; p->vel = v;
    p->pos += (v + old) * (float)(dt * 0.5);'''
V['l'] = '''V3 old = p->vel;
    V3& v = p->vel;
    v.x += dt * grav.x; v.y += dt * grav.y; v.z += dt * grav.z;
    float k = 1.0f - dt * d->drag;
    v.x *= k; v.y *= k; v.z *= k;
    p->pos += (v + old) * (float)(dt * 0.5);'''
V['m'] = '''V3 old = p->vel;
    V3 v = (p->vel += dt * grav);
    v = (p->vel *= 1.0f - dt * d->drag);
    p->pos += (v + old) * (float)(dt * 0.5);'''
for k in (sys.argv[1:] or V):
    open('dec/gm1703_t_p9%s.cpp' % k, 'w').write(PRE % dict(BODY=V[k]))
