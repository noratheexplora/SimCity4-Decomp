// @place 0045E910 ?Avg@G_0045E910@@QAEHHHHH@Z

struct Row_0045E910 { int* b; int* e; int* c; };
struct G_0045E910 {
    char pad[0x38];
    Row_0045E910* rows;
    int Avg(int x, int y, int w, int h);
};
int G_0045E910::Avg(int x, int y, int w, int h)
{
    __int64 sum = 0;
    int xe = x + w, ye = y + h;
    for (int i = x; i < xe; i++)
        for (int j = y; j < ye; j++)
            sum += rows[i].b[j];
    return (int)((double)sum / (double)(w * h));
}
// submitted: d1-c; model claude-opus-5-5
