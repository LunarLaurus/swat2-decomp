// 0x0051bbd0 OPEN flags=/O2 size=50
// OPEN: DIFFERENT size differs: the object's function "?fn_0051bbd0@S1@@QAEXXZ" is 48 bytes, declared 50; DISTANCE order=1 size=2 slots=0 regs_local=0 regs_eval=0 bytes=26
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S2 *f4; int f8; void fn_0051bbd0(void); };
struct S2 { S3 *f0; };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
int __stdcall fn_00527620(int, int);

void S1::fn_0051bbd0(void)
{
    S3 *v1;

    while (this->f8 != 0) {
        v1 = this->f4->f0;
        fn_00527620(0, 1);
        if (v1) {
            v1->vf1(1);
        }
    }
}
