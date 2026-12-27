// 0x00491d70 OPEN flags=/O2 size=37
// OPEN: DIFFERENT size differs: the object's function "?fn_00491d70@S1@@QAEXXZ" is 32 bytes, declared 37; DISTANCE order=7 size=5 slots=0 regs_local=0 regs_eval=0 bytes=9
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0[28]; int f70; int unk74[54]; char f14c; void fn_00491d70(void); int fn_004924a0(void); };
int fn_005278b4(void);
int __stdcall fn_00527a3a(int);

void S1::fn_00491d70(void)
{
    if (!this->f14c) {
        return;
    }
    fn_00527a3a(0);
    this->fn_004924a0();
}
