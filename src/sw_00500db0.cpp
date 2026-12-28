// 0x00500db0 MATCH flags=/O2 size=38
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00500db0(int); int fn_00527b18(int, S2 *); };
struct S2 { int f0; };

int S1::fn_00500db0(int p1)
{
    S2 loc4;

    loc4.f0 = 0;
    return this->fn_00527b18(p1, &loc4) != 0 ? loc4.f0 : 0;
}
