// 0x0043f470 OPEN flags=/O2 size=26
// OPEN: DIFFERENT size differs: the object's function "?fn_0043f470@@YAHXZ" is 32 bytes, declared 26 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=11 size=6 slots=0 regs_local=0 regs_eval=1 bytes=18
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int unk4[20]; int fn_00527836(void); int fn_00527848(int); };

int fn_0043f470(void)
{
    int v0;
    S1 loc84;

    (&loc84)->fn_00527848(v0);
    return (&loc84)->fn_00527836();
}
