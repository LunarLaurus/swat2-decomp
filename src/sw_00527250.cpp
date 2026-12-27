// 0x00527250 OPEN flags=/O2 size=93
// OPEN: DIFFERENT size differs: the object's function "?fn_00527250@@YAXHHH@Z" is 96 bytes, declared 93 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=9 size=3 slots=0 regs_local=8 regs_eval=0 bytes=63
// OPEN: tried: Reddington draft or search.
extern int g_005d2064;
extern unsigned char g_005d2070;
int fn_00527560(int, int);
int __stdcall fn_00527590(int, int, int);
int fn_00527596(void);

void fn_00527250(int p1, int p2, int p3)
{
    if (p1 != 0) {
        goto L0052725c;
    }
    p1 = p1 + 1;
L0052725c:
    if (!(g_005d2070 & 8)) {
        goto L0052726c;
    }
    p2 = p2 | 1;
L0052726c:
L00527270:
    if (p3 != 0) {
        goto L0052727f;
    }
    p3 = fn_00527596();
    if (!p3) {
        p3 = p3;
        goto L0052728b;
    }
L0052727f:
    if (fn_00527590(p3, p1, p2) != 0) {
        goto L005272a9;
    }
    p3 = p3;
L0052728b:
    if (fn_00527560(p1, 0) != 0) {
        goto L00527270;
    }
    if (!g_005d2064) {
        goto L005272a7;
    }
    ((int (*)(void))g_005d2064)();
    goto L00527270;
L005272a7:
L005272a9:
    ;
}
