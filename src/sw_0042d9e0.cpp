// 0x0042d9e0 OPEN flags=/O2 size=76
// OPEN: DIFFERENT size differs: the object's function "?fn_0042d9e0@@YGXH@Z" is 48 bytes, declared 76; DISTANCE order=13 size=28 slots=0 regs_local=5 regs_eval=0 bytes=38
// OPEN: tried: Reddington draft or search.
extern int g_00541d94;
extern int g_00541d98;

void __stdcall fn_0042d9e0(int p1)
{
    int v0;
    int v1;
    int v2;

L0042d9e0:
    if (!((int (*)(void))g_00541d94)()) {
        goto L0042da25;
    }
L0042d9f2:
    v0 = g_00541d98;
    v1 = ((int (__stdcall *)(int, int))v0)(0, 0);
    v2 = v1 & 0xff;
    if (v2 == 7) {
        goto L0042da0f;
    }
L0042da0a:
    if (v2 != 5) {
        goto L0042da25;
    }
L0042da0f:
    if (!((char (__stdcall *)(int, int))v0)(0x1b, 0)) {
        goto L0042da25;
    }
L0042da1b:
    return;
L0042da25:
    return;
}
