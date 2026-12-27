// 0x0042ff80 OPEN flags=/O2 size=116
// OPEN: DIFFERENT size differs: the object's function "?fn_0042ff80@@YAXHH@Z" is 80 bytes, declared 116; DISTANCE order=34 size=36 slots=0 regs_local=0 regs_eval=3 bytes=38
// OPEN: tried: Reddington search over spellings.
extern int g_00541d98;

void fn_0042ff80(int p1, int p2)
{
    if ((unsigned int)p2 > 3) {
        goto L0042ffe1;
    }
    switch (p2) {
    case 0:
        goto L0042ff92;
    case 1:
        ((int (__stdcall *)(int, int))g_00541d98)(9, 0);
        return;
    case 2:
        ((int (__stdcall *)(int, int))g_00541d98)(0xa, 0);
        return;
    case 3:
        goto L0042ffce;
    }
L0042ff92:
    ((int (__stdcall *)(int, int))g_00541d98)(8, 0);
    return;
L0042ffce:
    ((int (__stdcall *)(int, int))g_00541d98)(0xb, 0);
L0042ffe1:
    ;
}
