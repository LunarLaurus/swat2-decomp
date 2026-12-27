// 0x004011e0 OPEN flags=/O2 size=100
// OPEN: DIFFERENT size differs: the object's function "?fn_004011e0@@YAHHH@Z" is 96 bytes, declared 100; DISTANCE order=27 size=4 slots=0 regs_local=6 regs_eval=0 bytes=74
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int unk0[19]; int f4c; int f50; };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;

int fn_004011e0(int p1, int p2)
{
    S1 *v0;
    int v1;

L004011e0:
    v0 = ((S1 * (*)(void))g_00541d94)();
    if (v0->f50 <= 0) {
        goto L0040123d;
    }
L004011f9:
    v1 = 0;
L004011fd:
    if ((((int (__stdcall *)(int, int))g_00541d98)(0, 0) & 0xff) == p2) {
        goto L00401227;
    }
L00401218:
    if ((v1 + 1) < v0->f50) {
        v1 += 1;
        goto L004011fd;
    }
L00401220:
    return 0;
L00401227:
    ((int (__stdcall *)(int, int))g_00541d9c)(8, 1);
    return 1;
L0040123d:
    return 0;
}
