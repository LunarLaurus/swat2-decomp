// 0x00488ff0 MATCH flags=/O2 size=8
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_005275de(void); };
struct S2 { int fn_00488ff0(void); };

int S2::fn_00488ff0(void)
{
    return ((S1 *)(this + 0xc))->fn_005275de();
}
