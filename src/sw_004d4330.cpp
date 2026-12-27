// 0x004d4330 OPEN flags=/O2 size=106
// OPEN: DIFFERENT size differs: the object's function "?fn_004d4330@S1@@QAEXXZ" is 80 bytes, declared 106; DISTANCE order=11 size=26 slots=0 regs_local=0 regs_eval=0 bytes=41
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[124]; S2 *f1f0; void fn_004d4330(void); int fn_004dd6a0(void); int fn_004e2240(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
int fn_00527890(void);
int fn_00527b48(void);

void S1::fn_004d4330(void)
{
    fn_00527890();
    this->fn_004dd6a0();
    fn_00527890();
    fn_00527890();
    fn_00527890();
    fn_00527890();
    this->fn_004e2240();
    if (this->f1f0) {
        this->f1f0->vf1(1);
        this->f1f0 = 0;
    }
    fn_00527b48();
}
