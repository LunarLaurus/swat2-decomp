// 0x00502090 OPEN flags=/O2 /GX size=93
// OPEN: DIFFERENT size differs: the object's function "?fn_00502090@@YAHH@Z" is 112 bytes, declared 93 (if the 19 extra bytes are the file's own static init and exit code, declare behind=19 on the header line); DISTANCE order=24 size=19 slots=0 regs_local=0 regs_eval=0 bytes=30
extern int g_00541c40;
extern int g_00585b20;
extern int g_005c8984;
extern int g_005c89b8;
int fn_00501f00(void);
int fn_005051b0(int, int, int, int, int);

int fn_00502090(int p1)
{
    if (p1) {
        if (((int (*)(int, int, int))g_00541c40)((int)&g_00585b20, (int)&g_005c89b8, 0) == 1) {
            return 1;
        }
    }
    if (fn_00501f00() == 0) {
        do {
            if (fn_005051b0((int)&g_005c8984, 1, 0, 0, 0) == 2) {
                return 0;
            }
        } while (!fn_00501f00());
        return 1;
    }
    return 1;
}
