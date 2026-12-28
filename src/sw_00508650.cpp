// 0x00508650 MATCH flags=/O2 size=27
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_0052764a(int, int); };
struct S2 { int fn_00508650(int); };

int S2::fn_00508650(int p1)
{
    return ((S1 *)(this + 0x1cc))->fn_0052764a(p1, 0) != 0;
}
