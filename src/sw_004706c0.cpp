// 0x004706c0 MATCH flags=/O2 size=32
typedef struct S1 S1;
struct S1 { int unk0; unsigned int f4; int fn_004706c0(int); int fn_004706e0(int); };

int S1::fn_004706c0(int p1)
{
    int v0 = this->fn_004706e0(p1);

    if (v0 != -1) {
        ((int *)this->f4)[v0] = 0;
    }
    return v0;
}
