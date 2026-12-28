// 0x004a0f20 OPEN flags=/O2 size=112
// OPEN: DIFFERENT size differs: the object's function "?fn_004a0f20@S1@@QAEXXZ" is 64 bytes, declared 112; DISTANCE order=25 size=48 slots=0 regs_local=0 regs_eval=0 bytes=44
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { void fn_004a0f20(void); int fn_004a5ff0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[28]; int f70; int unk74[213]; int f3c8; int unk3cc; int unk3d0; int fn_004b3de0(int); int fn_004b3f90(void); };
int fn_00527674(void);

void S1::fn_004a0f20(void)
{
    S2 loc980;

    this->fn_004a5ff0();
    (&loc980)->fn_004b3de0(0);
    loc980.f70 = 1;
    (&loc980)->fn_004b3f90();
    fn_00527674();
}
