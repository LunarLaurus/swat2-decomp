// 0x00527560 OPEN flags=/O2 size=48
// OPEN: DIFFERENT byte 0 (address 0x00527560) differs; DISTANCE order=11 size=0 slots=0 regs_local=0 regs_eval=0 bytes=38
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
int fn_00528540(void);
int fn_00528546(void);

int fn_00527560(int p1, int p2)
{
    int v0;

    if (p2) {
        if (!fn_00528546()) {
            return 0;
        }
    }
    v0 = fn_00528540();
    if (v0) {
        if (!((int (*)(int))v0)(p1)) {
            return 0;
        }
        return 1;
    }
    return 0;
}
