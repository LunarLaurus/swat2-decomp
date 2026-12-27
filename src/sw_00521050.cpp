// 0x00521050 OPEN flags=/O2 size=57
// OPEN: DIFFERENT size differs: the object's function "?fn_00521050@S1@@QAEHXZ" is 64 bytes, declared 57 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=10 size=7 slots=0 regs_local=0 regs_eval=0 bytes=34
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; S2 *f8; int fc; int fn_00521050(void); };
struct S2 { int unk0; int unk4; S3 *f8; };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
int __stdcall fn_00527656(S2 *);

int S1::fn_00521050(void)
{
    S3 *v1;

    if (this->fc == 0) {
        return 0;
    }
    do {
        v1 = this->f8->f8;
        fn_00527656(this->f8);
        if (v1) {
            v1->vf1(1);
        }
    } while (this->fc != 0);
    return 1;
}
