// 0x0046c380 MATCH flags=/O2 size=58
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[21]; int f54; int fn_0046c380(int); int fn_00527c8c(int); int fn_00527c92(int, int, int); };
extern int g_00541ac8;

int S1::fn_0046c380(int p1)
{
    if (((int (*)(void))g_00541ac8)() && (this->f54 == 0)) {
        this->fn_00527c92(0, 0x4d2, 0);
        return 0;
    }
    return this->fn_00527c8c(p1);
}
