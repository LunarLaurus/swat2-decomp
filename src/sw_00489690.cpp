// 0x00489690 OPEN flags=/O2 size=63
// OPEN: DIFFERENT size differs: the object's function "?fn_00489690@S2@@QAEHXZ" is 64 bytes, declared 63 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=4 size=1 slots=0 regs_local=0 regs_eval=4 bytes=26
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_00489ad0(void); };
struct S2 { int unk0[56]; S3 *fe0; int unke4; int fe8; int unkec[10]; S3 *f114; int fn_00489690(void); };
struct S3 { int unk0; S3 *f4; int f8; };

int S2::fn_00489690(void)
{
    if (this->fe8 == 0) {
        return 0;
    }
    if (this->f114 != this->fe0) {
        this->f114 = this->f114->f4;
    }
    ((S1 *)((int)this + 4))->fn_00489ad0();
    return this->f114->f8;
}
