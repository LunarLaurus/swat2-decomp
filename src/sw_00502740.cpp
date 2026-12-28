// 0x00502740 OPEN flags=/O2 size=82
// OPEN: DIFFERENT size differs: the object's function "?fn_00502740@@YAXXZ" is 32 bytes, declared 82; DISTANCE order=14 size=50 slots=0 regs_local=0 regs_eval=0 bytes=18
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[28]; int f70; int unk74; int unk78; int fn_00502710(void); int fn_00504a70(void); };
int fn_00527674(void);

void fn_00502740(void)
{
    S1 loc124;

    fn_00527674();
    (&loc124)->fn_00502710();
    (&loc124)->fn_00504a70();
}
