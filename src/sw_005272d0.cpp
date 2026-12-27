// 0x005272d0 OPEN flags=/O2 size=80
// OPEN: DIFFERENT size differs: the object's function "?fn_005272d0@@YAXH@Z" is 96 bytes, declared 80 (if the 16 extra bytes are the file's own static init and exit code, declare behind=16 on the header line); DISTANCE order=32 size=16 slots=0 regs_local=5 regs_eval=0 bytes=58
// OPEN: tried: Reddington draft or search.
extern unsigned char g_005d2070;
int fn_00527560(int, int);
int __stdcall fn_00527590(int);
int __stdcall fn_00527596(int, int);

void fn_005272d0(int p1)
{
    int v0;
    int v1;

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
    if (fn_00527590(fn_00527596(v1, v0)) == 0) {
        if (fn_00527560(v1, 1) != 0) {
            goto L005272f8;
        }
    }
}
