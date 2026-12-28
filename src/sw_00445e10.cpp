// 0x00445e10 OPEN flags=/O2 size=116
// OPEN: DIFFERENT size differs: the object's function "?fn_00445e10@@YAXH@Z" is 48 bytes, declared 116; DISTANCE order=24 size=68 slots=0 regs_local=2 regs_eval=0 bytes=24
int fn_005275de(void);
int __stdcall fn_005279b0(int);
int __stdcall fn_005279b6(int, int);
int __stdcall fn_005279bc(int);
int fn_005279c2(void);
int fn_005279c8(void);

void fn_00445e10(int p1)
{
    int v0 = fn_005279b6((int)&p1, fn_005279bc(0x3d) + 1);

    fn_005275de();
    fn_005279b0(v0);
    fn_005279c8();
    fn_005279c2();
}
