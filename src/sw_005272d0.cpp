// 0x005272d0 OPEN flags=/O2 size=80
// OPEN: DIFFERENT size differs: the object's function "?fn_005272d0@@YAHH@Z" is 112 bytes, declared 80 (if the 32 extra bytes are the file's own static init and exit code, declare behind=32 on the header line); DISTANCE order=37 size=32 slots=0 regs_local=8 regs_eval=0 bytes=59
// OPEN: tried: Reddington search over spellings.
extern unsigned char g_005d2070;
int fn_00527560(int, int);
int __stdcall fn_00527590(int);
int __stdcall fn_00527596(int, int);

int fn_005272d0(int p1)
{
    int v0;
    int v1;
    int v2;

    if (!(g_005d2070 & 8)) {
        v0 = 0;
    } else {
        v0 = 1;
    }
    if (p1 == 0) {
        v1 = 4;
    } else {
        v1 = (p1 + 3) & -4;
    }
L005272f8:
    v2 = fn_00527590(fn_00527596(v1, v0));
    if (v2 == 0) {
        if (fn_00527560(v1, 1) != 0) {
            goto L005272f8;
        }
    }
    return v2;
}
