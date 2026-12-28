// 0x0053ac33 OPEN flags=/O2 /GX size=24
// OPEN: DIFFERENT size differs: the object's function "?fn_0053ac33@@YAHXZ" is 32 bytes, declared 24 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=6 size=8 slots=1 regs_local=0 regs_eval=2 bytes=19
int __stdcall fn_00528220(int, int, int, int);
void fn_00527d5e(void);

int fn_0053ac33(void)
{
    int v0;

    return fn_00528220(*(int *)((char *)v0 - 20) + 0x548, 0x40, 5, (int)fn_00527d5e);
}
