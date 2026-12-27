// 0x00521e20 OPEN flags=/O2 size=111
// OPEN: DIFFERENT size differs: the object's function "?fn_00521e20@S1@@QAEXH@Z" is 80 bytes, declared 111; DISTANCE order=18 size=31 slots=0 regs_local=0 regs_eval=4 bytes=61
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { void fn_00521e20(int); };
extern int g_00541d98;
extern int g_00541d9c;

void S1::fn_00521e20(int p1)
{
    int v0;
    int v1;

    v0 = ((int (__stdcall *)(int, int))g_00541d98)(0x32, 0);
    v1 = v0 & 0xff;
    switch (p1) {
    case 2:
        goto L00521e43;
    case 1:
        goto L00521e60;
    default:
        goto L00521e8b;
    }
L00521e43:
    switch (v1) {
    case 3:
        goto L00521e50;
    case 2:
        goto L00521e7f;
    default:
        goto L00521e8b;
    }
L00521e50:
    ((int (__stdcall *)(int, int))g_00541d9c)(0x32, 1);
    return;
L00521e60:
    switch (v1) {
    case 3:
        goto L00521e6f;
    case 1:
        goto L00521e7f;
    default:
        goto L00521e8b;
    }
L00521e6f:
    ((int (__stdcall *)(int, int))g_00541d9c)(0x32, 2);
    return;
L00521e7f:
    ((int (__stdcall *)(int, int))g_00541d9c)(0x32, 0);
L00521e8b:
    ;
}
