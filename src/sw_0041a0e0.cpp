// 0x0041a0e0 OPEN flags=/O2 size=126
// OPEN: DIFFERENT size differs: the object's function "?fn_0041a0e0@@YAHHHH@Z" is 112 bytes, declared 126; DISTANCE order=13 size=14 slots=0 regs_local=0 regs_eval=2 bytes=52
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[87]; int f15c; };
extern int g_005d09e0;
extern S1 *g_005d2fa0;
int fn_004a90a0(int);
int fn_004a99d0(int, int, int);
int fn_004ce8b0(int, int, int);
int __stdcall fn_0050cfa0(int, int, int);
extern "C" __declspec(dllimport) int rand(void);

int fn_0041a0e0(int p1, int p2, int p3)
{
    int v1;
    int v0;

    if ((v0 = fn_004ce8b0(p1, (v1 = rand() % 5) + 5, 1)) <= 0) {
        fn_0050cfa0(p1, p3, 0x33);
        return fn_004a90a0(p1);
    }
    if (v0 <= g_005d09e0) {
        fn_0050cfa0(p1, p3, 0x34);
        v0 = fn_004a99d0(p1, 0x2710, 0xf5);
    }
    return v0;
}
