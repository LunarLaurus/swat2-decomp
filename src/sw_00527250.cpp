// 0x00527250 OPEN flags=/O2 size=93
// OPEN: DIFFERENT byte 12 (address 0x0052725c) differs; DISTANCE order=5 size=0 slots=0 regs_local=8 regs_eval=0 bytes=17
extern int g_005d2064;
extern unsigned char g_005d2070;
int fn_00527560(int, int);
int __stdcall fn_00527590(int, int, int);
int fn_00527596(void);

int fn_00527250(int p1, int p2, int p3)
{
    int v0;
    int v5;

    v0 = p1 == 0;
    if (v0) {
        p1 += 1;
    }
    if (g_005d2070 & 8) {
        p2 = p2 | 1;
    }
L00527270:
    if (p3 != 0) {
    } else if (!(p3 = fn_00527596())) {
        goto L0052728b;
    }
    if ((v5 = fn_00527590(p3, p1, p2)) != 0) {
        goto L005272a9;
    }
L0052728b:
    if (fn_00527560(p1, 0) != 0) {
        goto L00527270;
    }
    if (!g_005d2064) {
        v5 = 0;
L005272a9:
        return v5;
    }
    p3 = p3;
    ((int (*)(void))g_005d2064)();
    goto L00527270;
}
