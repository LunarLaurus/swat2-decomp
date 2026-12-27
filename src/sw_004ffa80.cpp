// 0x004ffa80 MATCH flags=/O2 size=5
typedef struct S1 S1;
struct S1 { int fn_004ffa80(void); int fn_004ffb60(void); };

int S1::fn_004ffa80(void)
{
    return this->fn_004ffb60();
}
