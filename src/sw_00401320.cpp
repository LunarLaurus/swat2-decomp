// 0x00401320 MATCH flags=/O2 size=48
struct A { int f0; int* f4; int f8; };
int fn_00401320(int x, A* a)
{
    for (int i = 0; i < a->f8; i++)
        if (a->f4[i] == x)
            return 1;
    return 0;
}
