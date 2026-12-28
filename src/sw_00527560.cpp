// 0x00527560 OPEN flags=/O2 size=48
// OPEN: DIFFERENT byte 0 (address 0x00527560) differs; DISTANCE order=9 size=0 slots=0 regs_local=0 regs_eval=0 bytes=40
int fn_00528540(void);
int fn_00528546(void);

int fn_00527560(int p1, short p2)
{
    int v1;
    int v0;

    v1 = !p2;
    if (0) {
        goto L00527570;
    }
    if (!fn_00528546()) {
        return 0;
    }
L00527570:
    v0 = fn_00528540();
    if (v0 && ((int (*)(int))v0)(p1)) {
        return 1;
    }
    return 0;
}
