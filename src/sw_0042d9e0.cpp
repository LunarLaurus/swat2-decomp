// 0x0042d9e0 OPEN flags=/O2 size=76
// OPEN: DIFFERENT size differs: the object's function "?fn_0042d9e0@@YGHH@Z" is 80 bytes, declared 76 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=21 size=4 slots=0 regs_local=11 regs_eval=0 bytes=68
// OPEN: tried: Reddington search over spellings.
extern int g_00541d94;
extern int g_00541d98;

int __stdcall fn_0042d9e0(int p1)
{
    int v0;
    unsigned char v1;
    int v2;

    if (!((int (*)(void))g_00541d94)()) {
        return 0;
    }
    v0 = g_00541d98;
    v1 = ((int (__stdcall *)(int, int))g_00541d98)(0, 0);
    if (v2 == 7) {
        goto L0042da0f;
    }
    if (v2 == 5) {
L0042da0f:
        if (((char (__stdcall *)(int, int))v0)(0x1b, 0)) {
            return 1;
        }
    }
    return 0;
}
