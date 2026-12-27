// 0x004cb060 OPEN flags=/O2 size=153
// OPEN: DIFFERENT size differs: the object's function "?fn_004cb060@S1@@QAEHXZ" is 144 bytes, declared 153; DISTANCE order=16 size=9 slots=0 regs_local=0 regs_eval=8 bytes=27
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[32]; S5 *f80; S2 *f84; int fn_004cb060(void); };
struct S2 { virtual void vf0(void); virtual int vf1(int); S3 *f4; int f8; };
struct S3 { S4 *f0; };
struct S4 { virtual void vf0(void); virtual int vf1(int); };
struct S5 { virtual void vf0(void); virtual int vf1(int); };
int __stdcall fn_00527620(int, int);
int fn_005276f2(void);
int fn_00527890(void);
int fn_00527ba8(void);

int S1::fn_004cb060(void)
{
    S4 *v1;

    if (!this->f84) {
        goto L004cb0b8;
    }
    while (this->f84->f8 != 0) {
        v1 = this->f84->f4->f0;
        fn_00527620(0, 1);
        if (v1) {
            v1->vf1(1);
        }
    }
    if (this->f84) {
        this->f84->vf1(1);
    }
    this->f84 = 0;
L004cb0b8:
    if (this->f80) {
        this->f80->vf1(1);
    }
    fn_00527890();
    fn_00527890();
    fn_00527ba8();
    fn_00527890();
    return fn_005276f2();
}
