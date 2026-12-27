// 0x00439540 MATCH flags=/O2 size=42
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[10]; unsigned int f28; int fn_00439540(void); int fn_00439570(void); int fn_0043f180(void); };
struct S2 { int f0; };
extern S2 *g_00541c28;

int S1::fn_00439540(void)
{
    int v1;

    this->fn_0043f180();
    if (((v1 = g_00541c28->f0) - this->f28) > 500) {
        this->f28 = v1;
        return this->fn_00439570();
    }
    return v1;
}
