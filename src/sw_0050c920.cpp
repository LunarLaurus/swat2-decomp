// 0x0050c920 MATCH flags=/O2 size=92
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; unsigned int f8; int fn_00527620(int, int); };
struct S2 { int fn_0050c920(int, char); };
extern int g_005caefc;
int fn_005051b0(int, __int64, int, int);
extern "C" __declspec(dllimport) int rand(void);

int S2::fn_0050c920(int p1, char p2)
{
    S1 *v4;
    int v3;
    int v1;
    int v2;

    if ((v1 = (v4 = p1 ? (S1 *)(0x24 + this) : p2 != 0 ? (S1 *)(this + 0x60) : (S1 *)(this + 0x38))->f8) == 0) {
        fn_005051b0((int)&g_005caefc, 0, v1, 0);
        return 0;
    }
    v3 = ((int *)v4->f4)[(v2 = rand()) % v1];
    v4->fn_00527620(v2 % v1, 1);
    return v3;
}
