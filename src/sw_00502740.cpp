// 0x00502740 OPEN flags=/O2 size=82
// OPEN: DIFFERENT size differs: the object's function "?fn_00502740@@YAHXZ" is 32 bytes, declared 82; DISTANCE order=14 size=50 slots=0 regs_local=0 regs_eval=0 bytes=18
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int unk0[28]; int f70; int unk74; int unk78; int fn_00502710(void); int fn_00504a70(void); };
int fn_00527674(void);

int fn_00502740(void)
{
    S1 loc124;

    (&loc124)->fn_00502710();
    fn_00527674();
    return (&loc124)->fn_00504a70();
}
