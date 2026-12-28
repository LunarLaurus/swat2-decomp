// 0x005286a0 OPEN flags=/O2 size=8
// OPEN: DIFFERENT size differs: the object's function "?fn_005286a0@@YAHXZ" is 16 bytes, declared 8 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=12 size=8 slots=1 regs_local=0 regs_eval=0 bytes=4
int fn_00527626(void);

int fn_005286a0(void)
{
    return fn_00527626();
}
