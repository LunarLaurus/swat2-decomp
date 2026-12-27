// 0x0050f6e0 MATCH flags=/O2 size=46
typedef struct S1 S1;
struct S1 { int fn_0050f660(int, int); int fn_0050f6e0(int, int); };
int fn_00401aa0(int);

int S1::fn_0050f6e0(int p1, int p2)
{
    int v0 = fn_00401aa0(p1);

    return this->fn_0050f660(v0, fn_00401aa0(p2));
}
