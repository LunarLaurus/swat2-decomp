// 0x00538d20 OPEN flags=/O2 size=26
// OPEN: DIFFERENT byte 1 (address 0x00538d21) differs; DISTANCE order=7 size=0 slots=2 regs_local=0 regs_eval=0 bytes=17
typedef struct S1 S1;
struct S1 { int unk0[122]; int f1e8; int fn_00538d20(void); };
int fn_005275de(void);

int S1::fn_00538d20(void)
{
    if (this->f1e8 != 0) {
        return this->f1e8;
    }
    this->f1e8 = 1;
    return fn_005275de();
}
