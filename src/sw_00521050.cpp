// 0x00521050 OPEN flags=/O2 size=57
// OPEN: DIFFERENT size differs: the object's function "?fn_00521050@S1@@QAEXXZ" is 48 bytes, declared 57; DISTANCE order=9 size=9 slots=0 regs_local=0 regs_eval=0 bytes=34
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; S2 *f8; int fc; void fn_00521050(void); };
struct S2 { int unk0; int unk4; S3 *f8; };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
int __stdcall fn_00527656(S2 *);

void S1::fn_00521050(void)
{
    S2 *v0;
    S3 *v1;

    if (this->fc == 0) {
        return;
    }
    do {
        v0 = this->f8;
        v1 = v0->f8;
        fn_00527656(v0);
        if (v1) {
            v1->vf1(1);
        }
    } while (this->fc != 0);
}
