// 0x00533908 OPEN flags=/O2 size=23
// OPEN: DIFFERENT size differs: the object's function "?fn_00533908@S1@@QAEHXZ" is 32 bytes, declared 23 (if the 9 extra bytes are the file's own static init and exit code, declare behind=9 on the header line); DISTANCE order=13 size=9 slots=2 regs_local=0 regs_eval=0 bytes=18
typedef struct S1 S1;
struct S1 { int unk0[122]; int f1e8; int fn_00533908(void); };
int fn_005275de(void);

int S1::fn_00533908(void)
{
    if (this->f1e8 != 0) {
        return this->f1e8;
    }
    this->f1e8 = 1;
    return fn_005275de();
}
