// 0x00488fe0 MATCH flags=/O2 size=15
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00527776(void); };
struct S2 { S2 *fn_00488fe0(void); };

S2 *S2::fn_00488fe0(void)
{
    ((S1 *)(this + 0xc))->fn_00527776();
    return this;
}
