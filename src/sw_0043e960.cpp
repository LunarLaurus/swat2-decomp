// 0x0043e960 OPEN flags=/O2 size=68
// OPEN: DIFFERENT size differs: the object's function "?fn_0043e960@@YAHH@Z" is 80 bytes, declared 68 (if the 12 extra bytes are the file's own static init and exit code, declare behind=12 on the header line); DISTANCE order=16 size=12 slots=0 regs_local=0 regs_eval=0 bytes=3
extern int g_005d2fa0;

int fn_0043e960(int param_1)
{
    int *v0;
    int iVar1;
    int iVar2;
    int iVar4 = *(int *)((iVar1 = *(int *)(*(int *)(g_005d2fa0 + 0x15c) + 0x16c)) + 8);

    iVar2 = param_1;
    if (0 < iVar4) {
        v0 = *(int **)(iVar1 + 4);
        do {
            if ((*(int *)((iVar1 = *v0) + 0xc) == param_1) && (*(int *)(iVar1 + 0x14) == 0x34)) {
                iVar2 = *(int *)(iVar1 + 4);
            }
            v0++;
            iVar4 += -1;
        } while (iVar4 != 0);
    }
    return iVar2;
}
