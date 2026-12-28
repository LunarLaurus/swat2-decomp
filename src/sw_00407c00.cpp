// 0x00407c00 MATCH flags=/O2 size=52
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_0052764a(S2 *, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[25]; int f64; unsigned short f68; int fn_00407b70(int); void fn_00407c00(int, short, int); };
extern int g_005d2090;

void S2::fn_00407c00(int p1, short p2, int p3)
{
    if (((S1 *)&g_005d2090)->fn_0052764a(this, 0)) {
        this->fn_00407b70(p3);
        this->f64 = p1;
        this->f68 = p2;
    }
}
