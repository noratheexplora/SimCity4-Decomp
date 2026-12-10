// @place 0045EB10 ?Avg@G_0045EB10@@QAEHHHHH@Z

struct Row_0045EB10 { __int64* b; __int64* e; __int64* c; };
struct G_0045EB10 {
    char pad[0x38];
    Row_0045EB10* rows;
    int Avg(int x, int y, int w, int h);
};
int G_0045EB10::Avg(int x, int y, int w, int h)
{
    __int64 sum = 0;
    int xe = x + w, ye = y + h;
    for (int i = x; i < xe; i++)
        for (int j = y; j < ye; j++)
            sum += rows[i].b[j];
    return (int)((double)sum / (double)(w * h));
}
// submitted: d1-c; model claude-opus-5-5
