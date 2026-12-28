// 0x00489aa0 MATCH flags=/O2 size=45
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_0052784e(int, int, int, int, int, int); };
struct S2 { int fn_00489aa0(int, int, int); int fn_00527830(void); };

int S2::fn_00489aa0(int p1, int p2, int p3)
{
    this->fn_00527830();
    p2 -= 0x37;
    if (p2 < 0) {
        p2 = 0;
    }
    return ((S1 *)(this + 0x44))->fn_0052784e(0, 0, 0, p2, p3, 6);
}
