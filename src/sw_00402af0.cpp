// 0x00402af0 OPEN flags=/O2 size=65
// OPEN: DIFFERENT size differs: the object's function "?fn_00402af0@@YAHH@Z" is 64 bytes, declared 65; DISTANCE order=10 size=1 slots=0 regs_local=2 regs_eval=1 bytes=30
// OPEN: tried: Reddington search over spellings.
int fn_004056d0(int, int);
int __stdcall fn_005275f6(int, int);
int __stdcall fn_0052761a(int);

int fn_00402af0(int p1)
{
    int v1;
    int v0;

    fn_004056d0(p1, 1);
    fn_005275f6(0, -1);
    v1 = fn_005275f6(0, -1);
    fn_0052761a(v0);
    fn_004056d0(p1, 0);
    return v1;
}
