struct G187O_0050B710 { int a; int key; };
struct G187Q_0050B710 {
    char pad[0xb4];
    G187O_0050B710** b; G187O_0050B710** e;
    G187O_0050B710* Fn(int k);
};
#pragma code_seg(".text$0050B710")
G187O_0050B710* G187Q_0050B710::Fn(int k)
{
    G187O_0050B710** it = e; G187O_0050B710** bg = b;
    for (; it != bg; --it) { G187O_0050B710* o = *(it - 1); if (o->key == k) return o; }
    return 0;
}
#pragma code_seg()
